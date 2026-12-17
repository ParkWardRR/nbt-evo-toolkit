// messageToFrames @ 3676560950
// why: name:messageToFrames


/* ChannelManager::messageToFrames(int, bool, void*, unsigned long, shared_ptr<Channel> const&,
   bool) */

void __thiscall
ChannelManager::messageToFrames
          (ChannelManager *this,int param_1,bool param_2,void *param_3,ulong param_4,
          shared_ptr *param_5,bool param_6)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long *plVar4;
  void *pvVar5;
  int *piVar6;
  ulong uVar7;
  ulong uVar8;
  byte bVar9;
  long in_FS_OFFSET;
  undefined1 local_90;
  undefined4 local_78;
  int *local_58;
  undefined8 *local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  plVar4 = operator_new(0x20);
  plVar4[1] = param_4;
  plVar4[3] = param_4;
  plVar4[2] = 0;
  pvVar5 = malloc(param_4);
  *plVar4 = (long)pvVar5;
  piVar6 = operator_new(4);
  *piVar6 = 1;
  pvVar5 = (void *)(plVar4[2] + *plVar4);
  memcpy(pvVar5,param_3,param_4);
  if (param_4 < 0x3f01) {
    bVar9 = 3;
    uVar7 = param_4;
    if (param_4 == 0) goto LAB_3676560c10;
  }
  else {
    bVar9 = 1;
    uVar7 = 0x3f00;
  }
  uVar8 = param_4;
  do {
                    /* try { // try from 3676560b13 to 3676560b45 has its CatchHandler @ 3676560cae
                        */
    local_50 = operator_new(0x20);
    *local_50 = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    local_58 = operator_new(4);
    puVar3 = local_50;
    *local_58 = 1;
    local_90 = (undefined1)param_1;
    local_50[1] = pvVar5;
    *(undefined1 *)local_50 = local_90;
    *(byte *)((long)local_50 + 1) =
         *(byte *)((long)local_50 + 1) | param_6 * '\b' |
         *(byte *)((long)local_50 + 1) & 0xfc | bVar9;
    piVar1 = (int *)local_50[2];
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        puVar2 = (undefined8 *)local_50[3];
        if (puVar2 != (undefined8 *)0x0) {
          free((void *)*puVar2);
          operator_delete(puVar2);
        }
        puVar3[3] = 0;
        operator_delete((void *)puVar3[2]);
      }
    }
    puVar3[3] = plVar4;
    puVar3[2] = piVar6;
    if (piVar6 != (int *)0x0) {
      LOCK();
      *piVar6 = *piVar6 + 1;
      UNLOCK();
    }
    *(short *)((long)local_50 + 2) = (short)uVar7;
    *(undefined4 *)((long)local_50 + 4) = 0;
    if (param_2) {
      *(byte *)((long)local_50 + 1) = *(byte *)((long)local_50 + 1) | 4;
    }
    if (bVar9 == 1) {
      local_78 = (undefined4)param_4;
      *(undefined4 *)((long)local_50 + 4) = local_78;
    }
    uVar8 = uVar8 - (long)(int)uVar7;
    pvVar5 = (void *)((long)pvVar5 + (long)(int)uVar7);
    uVar7 = 0x3f00;
    if (uVar8 < 0x3f01) {
      uVar7 = uVar8 & 0xffffffff;
    }
    bVar9 = -(uVar8 < 0x3f01) & 2;
                    /* try { // try from 3676560a66 to 3676560a74 has its CatchHandler @ 3676560c80
                        */
    Channel::enqueueOutgoing(*(Channel **)(param_5 + 8),(shared_ptr *)&local_58);
    Semaphore::up((Semaphore *)(this + 0x1038));
    puVar3 = local_50;
    if (local_58 != (int *)0x0) {
      LOCK();
      *local_58 = *local_58 + -1;
      UNLOCK();
      if (*local_58 == 0) {
        if (local_50 != (undefined8 *)0x0) {
          piVar1 = (int *)local_50[2];
          if (piVar1 != (int *)0x0) {
            LOCK();
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (*piVar1 == 0) {
              puVar2 = (undefined8 *)local_50[3];
              if (puVar2 != (undefined8 *)0x0) {
                free((void *)*puVar2);
                operator_delete(puVar2);
              }
              puVar3[3] = 0;
              operator_delete((void *)puVar3[2]);
            }
          }
          operator_delete(puVar3);
        }
        local_50 = (undefined8 *)0x0;
        operator_delete(local_58);
      }
    }
  } while (uVar8 != 0);
LAB_3676560c10:
  if (piVar6 != (int *)0x0) {
    LOCK();
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (*piVar6 == 0) {
      if (plVar4 != (long *)0x0) {
        free((void *)*plVar4);
        operator_delete(plVar4);
      }
      operator_delete(piVar6);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

