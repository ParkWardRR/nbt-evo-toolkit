// queueIncoming @ 36764c9810
// why: name:queueIncoming


/* GalReceiver::queueIncoming(void*, unsigned long) */

undefined4 __thiscall GalReceiver::queueIncoming(GalReceiver *this,void *param_1,ulong param_2)

{
  undefined4 uVar1;
  long *plVar2;
  void *pvVar3;
  long in_FS_OFFSET;
  int *local_48;
  long *local_40;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  plVar2 = operator_new(0x20);
  plVar2[1] = param_2;
  plVar2[2] = 0;
  plVar2[3] = param_2;
  pvVar3 = malloc(param_2);
  *plVar2 = (long)pvVar3;
  local_40 = plVar2;
  local_48 = operator_new(4);
  *local_48 = 1;
  memcpy((void *)(local_40[2] + *local_40),param_1,param_2);
                    /* try { // try from 36764c9896 to 36764c989a has its CatchHandler @ 36764c98fb
                        */
  uVar1 = ChannelManager::queueIncoming((ChannelManager *)(this + 0x900),(shared_ptr *)&local_48);
  plVar2 = local_40;
  if (local_48 != (int *)0x0) {
    LOCK();
    *local_48 = *local_48 + -1;
    UNLOCK();
    if (*local_48 == 0) {
      if (local_40 != (long *)0x0) {
        free((void *)*local_40);
        operator_delete(plVar2);
      }
      local_40 = (long *)0x0;
      operator_delete(local_48);
    }
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

