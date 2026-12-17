// dequeueIncoming @ 36765599b0
// why: name:queueIncoming


/* Channel::dequeueIncoming() */

void Channel::dequeueIncoming(void)

{
  int *piVar1;
  void *pvVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long in_RSI;
  undefined8 *in_RDI;
  long in_FS_OFFSET;
  Autolock aAStack_48 [8];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  Autolock::Autolock(aAStack_48,(Mutex *)(in_RSI + 0xb0));
  puVar4 = *(undefined8 **)(in_RSI + 0x70);
  in_RDI[1] = puVar4[1];
  piVar1 = (int *)*puVar4;
  *in_RDI = piVar1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
    puVar4 = *(undefined8 **)(in_RSI + 0x70);
  }
  if (puVar4 == (undefined8 *)(*(long *)(in_RSI + 0x80) + -0x10)) {
    std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_pop_front_aux
              ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)(in_RSI + 0x60));
  }
  else {
    piVar1 = (int *)*puVar4;
    if (piVar1 != (int *)0x0) {
      LOCK();
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        pvVar2 = (void *)puVar4[1];
        if (pvVar2 != (void *)0x0) {
          piVar1 = *(int **)((long)pvVar2 + 0x10);
          if (piVar1 != (int *)0x0) {
            LOCK();
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (*piVar1 == 0) {
              puVar3 = *(undefined8 **)((long)pvVar2 + 0x18);
              if (puVar3 != (undefined8 *)0x0) {
                free((void *)*puVar3);
                operator_delete(puVar3);
              }
              *(undefined8 *)((long)pvVar2 + 0x18) = 0;
              operator_delete(*(void **)((long)pvVar2 + 0x10));
            }
          }
          operator_delete(pvVar2);
        }
        puVar4[1] = 0;
        operator_delete((void *)*puVar4);
      }
      puVar4 = *(undefined8 **)(in_RSI + 0x70);
    }
    *(undefined8 **)(in_RSI + 0x70) = puVar4 + 2;
  }
  Autolock::~Autolock(aAStack_48);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

