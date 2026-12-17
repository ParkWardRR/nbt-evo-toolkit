// framesToMessage @ 3676561c80
// why: str:Framing error: expected FRAG_FIRST->message_size=%d, receive


/* ChannelManager::framesToMessage(shared_ptr<Channel> const&, bool*) */

shared_ptr * ChannelManager::framesToMessage(shared_ptr *param_1,bool *param_2)

{
  ushort uVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  undefined8 *puVar5;
  void *pvVar6;
  char cVar7;
  long *plVar8;
  void *pvVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 *in_RCX;
  ulong uVar13;
  ulong __n;
  long *plVar14;
  long in_RDX;
  long lVar15;
  uint uVar16;
  long in_FS_OFFSET;
  int *local_78;
  void *local_70;
  int *local_58;
  void *local_50;
  
  lVar3 = *(long *)(in_FS_OFFSET + 0x28);
  Channel::dequeueIncoming();
  if ((*(byte *)((long)local_70 + 1) & 3) == 3) {
    piVar10 = *(int **)((long)local_70 + 0x10);
    plVar8 = *(long **)((long)local_70 + 0x18);
    plVar14 = plVar8;
    if (piVar10 != (int *)0x0) {
      LOCK();
      *piVar10 = *piVar10 + 1;
      UNLOCK();
      plVar14 = *(long **)((long)local_70 + 0x18);
    }
    uVar1 = *(ushort *)((long)local_70 + 2);
    lVar15 = *(long *)((long)local_70 + 8) - *plVar14;
    plVar8[2] = lVar15;
    plVar8[3] = lVar15 + (ulong)uVar1;
    *in_RCX = 0;
    *(long **)(param_1 + 8) = plVar8;
    *(int **)param_1 = piVar10;
    if (piVar10 != (int *)0x0) {
      LOCK();
      *piVar10 = *piVar10 + 1;
      UNLOCK();
      LOCK();
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (*piVar10 == 0) {
        free((void *)*plVar8);
        operator_delete(plVar8);
        operator_delete(piVar10);
      }
    }
  }
  else {
    uVar13 = (ulong)*(uint *)((long)local_70 + 4);
                    /* try { // try from 3676561cda to 3676561d0b has its CatchHandler @ 367656208f
                        */
    plVar8 = operator_new(0x20);
    plVar8[1] = uVar13;
    plVar8[2] = 0;
    plVar8[3] = uVar13;
    pvVar9 = malloc(uVar13);
    *plVar8 = (long)pvVar9;
    piVar10 = operator_new(4);
    *piVar10 = 1;
    uVar13 = (ulong)*(ushort *)((long)local_70 + 2);
    uVar2 = *(uint *)((long)local_70 + 4);
    if (*(ushort *)((long)local_70 + 2) <= uVar2) {
      uVar16 = 0;
      pvVar9 = (void *)(plVar8[2] + *plVar8);
      __n = uVar13;
      do {
        pvVar6 = local_50;
        memcpy(pvVar9,*(void **)((long)local_70 + 8),__n);
        uVar16 = uVar16 + *(ushort *)((long)local_70 + 2);
        pvVar9 = (void *)((long)pvVar9 + (ulong)*(ushort *)((long)local_70 + 2));
                    /* try { // try from 3676561d67 to 3676561edf has its CatchHandler @ 36765620ac
                        */
        cVar7 = Channel::hasIncoming(*(Channel **)(in_RDX + 8));
        if (cVar7 == '\0') {
          uVar13 = (ulong)uVar16;
          *in_RCX = 0;
          if (uVar2 == uVar16) {
            *(long **)(param_1 + 8) = plVar8;
            *(int **)param_1 = piVar10;
            if (piVar10 == (int *)0x0) goto LAB_3676561f26;
            LOCK();
            *piVar10 = *piVar10 + 1;
            UNLOCK();
            goto LAB_3676561ee9;
          }
          break;
        }
        Channel::dequeueIncoming();
        if (local_78 != (int *)0x0) {
          LOCK();
          *local_78 = *local_78 + -1;
          UNLOCK();
          if (*local_78 == 0) {
            if (local_70 != (void *)0x0) {
              piVar4 = *(int **)((long)local_70 + 0x10);
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  puVar5 = *(undefined8 **)((long)local_70 + 0x18);
                  if (puVar5 != (undefined8 *)0x0) {
                    free((void *)*puVar5);
                    operator_delete(puVar5);
                  }
                  *(undefined8 *)((long)local_70 + 0x18) = 0;
                  operator_delete(*(void **)((long)local_70 + 0x10));
                }
              }
              operator_delete(local_70);
            }
            operator_delete(local_78);
          }
        }
        local_70 = local_50;
        local_78 = local_58;
        if (local_58 != (int *)0x0) {
          LOCK();
          *local_58 = *local_58 + 1;
          UNLOCK();
          if (local_58 != (int *)0x0) {
            LOCK();
            *local_58 = *local_58 + -1;
            UNLOCK();
            if (*local_58 == 0) {
              if (local_50 != (void *)0x0) {
                piVar4 = *(int **)((long)local_50 + 0x10);
                if (piVar4 != (int *)0x0) {
                  LOCK();
                  *piVar4 = *piVar4 + -1;
                  UNLOCK();
                  if (*piVar4 == 0) {
                    puVar5 = *(undefined8 **)((long)local_50 + 0x18);
                    if (puVar5 != (undefined8 *)0x0) {
                      free((void *)*puVar5);
                      operator_delete(puVar5);
                    }
                    *(undefined8 *)((long)local_50 + 0x18) = 0;
                    operator_delete(*(void **)((long)local_50 + 0x10));
                  }
                }
                operator_delete(local_50);
              }
              local_50 = (void *)0x0;
              operator_delete(local_58);
            }
          }
        }
        uVar1 = *(ushort *)((long)pvVar6 + 2);
        __n = (ulong)uVar1;
        if (~uVar16 < (uint)uVar1) {
          uVar13 = (ulong)(uVar1 + uVar16);
          break;
        }
        uVar12 = uVar1 + uVar16;
        uVar13 = (ulong)uVar12;
      } while (uVar12 <= uVar2);
    }
    adit_aauto_log(1,"Framing error: expected FRAG_FIRST->message_size=%d, received=%d",(ulong)uVar2
                   ,uVar13);
    *in_RCX = 1;
    *(undefined8 *)(param_1 + 8) = 0;
    puVar11 = operator_new(4);
    *(undefined4 **)param_1 = puVar11;
    *puVar11 = 1;
LAB_3676561ee9:
    if (piVar10 != (int *)0x0) {
      LOCK();
      *piVar10 = *piVar10 + -1;
      UNLOCK();
      if (*piVar10 == 0) {
        if (plVar8 != (long *)0x0) {
          free((void *)*plVar8);
          operator_delete(plVar8);
        }
        operator_delete(piVar10);
      }
    }
  }
LAB_3676561f26:
  if (local_78 != (int *)0x0) {
    LOCK();
    *local_78 = *local_78 + -1;
    UNLOCK();
    if (*local_78 == 0) {
      if (local_70 != (void *)0x0) {
        piVar10 = *(int **)((long)local_70 + 0x10);
        if (piVar10 != (int *)0x0) {
          LOCK();
          *piVar10 = *piVar10 + -1;
          UNLOCK();
          if (*piVar10 == 0) {
            puVar5 = *(undefined8 **)((long)local_70 + 0x18);
            if (puVar5 != (undefined8 *)0x0) {
              free((void *)*puVar5);
              operator_delete(puVar5);
            }
            *(undefined8 *)((long)local_70 + 0x18) = 0;
            operator_delete(*(void **)((long)local_70 + 0x10));
          }
        }
        operator_delete(local_70);
      }
      operator_delete(local_78);
    }
  }
  if (lVar3 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return param_1;
}

