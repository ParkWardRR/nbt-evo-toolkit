// run @ 36765699f0
// why: name:GalReaderThread


/* GalReaderThread::run() */

void __thiscall GalReaderThread::run(GalReaderThread *this)

{
  long *plVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  Transport *this_00;
  long in_FS_OFFSET;
  int *local_48;
  long *local_40;
  undefined4 local_38 [2];
  long local_30;
  
  this_00 = *(Transport **)(this + 0x18);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (this_00[0x58] == (Transport)0x0) {
    do {
      cVar2 = Transport::readOrFail(this_00,local_38,4);
      lVar4 = *(long *)(this + 0x18);
      if (*(char *)(lVar4 + 0x58) != '\0') {
        adit_aauto_log(3,"Reader thread shutting down on request.");
        lVar4 = *(long *)(this + 0x18);
        cVar2 = *(char *)(lVar4 + 0x58);
joined_r0x003676569bd1:
        if (cVar2 == '\0') {
LAB_3676569bd7:
          MessageRouter::unrecoverableError(*(undefined8 *)(lVar4 + 0x10),0xffffff05);
          Transport::requestStop(*(Transport **)(this + 0x18));
        }
        break;
      }
      if (cVar2 == '\0') goto LAB_3676569bd7;
      uVar3 = GalReceiver::getAdditionalBytesToRead
                        (*(GalReceiver **)(lVar4 + 0x10),(uchar *)local_38);
      if ((int)uVar3 < 1) {
        adit_aauto_log(1,"Bad payload length %d. Shutting down due to potential framing error.",
                       (ulong)uVar3);
        lVar4 = *(long *)(this + 0x18);
        cVar2 = *(char *)(lVar4 + 0x58);
        goto joined_r0x003676569bd1;
      }
      GalReceiver::allocateBuffer((ulong)&local_48);
      *(undefined4 *)(*local_40 + local_40[2]) = local_38[0];
                    /* try { // try from 3676569a8e to 3676569ab4 has its CatchHandler @ 3676569c17
                        */
      cVar2 = Transport::readOrFail
                        (*(Transport **)(this + 0x18),(void *)(*local_40 + 4 + local_40[2]),
                         (long)(int)uVar3);
      if (*(char *)(*(long *)(this + 0x18) + 0x58) != '\0') {
                    /* try { // try from 3676569b86 to 3676569b8a has its CatchHandler @ 3676569c17
                        */
        adit_aauto_log(3,"Reader thread shutting down on request.");
LAB_3676569b8b:
        plVar1 = local_40;
        if (local_48 != (int *)0x0) {
          LOCK();
          *local_48 = *local_48 + -1;
          UNLOCK();
          if (*local_48 == 0) {
            if (local_40 != (long *)0x0) {
              free((void *)*local_40);
              operator_delete(plVar1);
            }
            local_40 = (long *)0x0;
            operator_delete(local_48);
          }
        }
        lVar4 = *(long *)(this + 0x18);
        cVar2 = *(char *)(lVar4 + 0x58);
        goto joined_r0x003676569bd1;
      }
      if (cVar2 == '\0') goto LAB_3676569b8b;
      GalReceiver::queueIncoming
                (*(GalReceiver **)(*(long *)(this + 0x18) + 0x10),(shared_ptr *)&local_48);
      plVar1 = local_40;
      if (local_48 != (int *)0x0) {
        LOCK();
        *local_48 = *local_48 + -1;
        UNLOCK();
        if (*local_48 == 0) {
          if (local_40 != (long *)0x0) {
            free((void *)*local_40);
            operator_delete(plVar1);
          }
          local_40 = (long *)0x0;
          operator_delete(local_48);
        }
      }
      this_00 = *(Transport **)(this + 0x18);
    } while (this_00[0x58] == (Transport)0x0);
  }
  adit_aauto_log(3,"Reader thread exiting.");
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

