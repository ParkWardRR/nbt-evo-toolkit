// run @ 3676569d00
// why: name:GalWriterThread


/* GalWriterThread::run() */

void __thiscall GalWriterThread::run(GalWriterThread *this)

{
  char cVar1;
  long lVar2;
  long in_FS_OFFSET;
  void *local_48;
  undefined8 local_40;
  long local_38;
  long local_30;
  long local_20;
  
  lVar2 = *(long *)(this + 0x18);
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  local_48 = (void *)0x0;
  local_40 = 0;
  cVar1 = *(char *)(lVar2 + 0x58);
  local_38 = 0;
  local_30 = 0;
  do {
    if (cVar1 != '\0') {
LAB_3676569d6e:
      adit_aauto_log(3,"Writer thread exiting.");
      free(local_48);
      if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
LAB_3676569d54:
                    /* try { // try from 3676569d5b to 3676569e0e has its CatchHandler @ 3676569e1e
                        */
    cVar1 = GalReceiver::getEncodedFrame(*(GalReceiver **)(lVar2 + 0x10),(IoBuffer *)&local_48);
    if (cVar1 != '\0') {
      if ((*(Transport **)(this + 0x18))[0x58] == (Transport)0x0) {
        cVar1 = Transport::writeOrFail
                          (*(Transport **)(this + 0x18),(void *)(local_38 + (long)local_48),
                           local_30 - local_38);
        lVar2 = *(long *)(this + 0x18);
        if (*(char *)(lVar2 + 0x58) == '\0') break;
        adit_aauto_log(3,"Writer thread shutting down on request.");
        lVar2 = *(long *)(this + 0x18);
        if (*(char *)(lVar2 + 0x58) == '\0') goto LAB_3676569de0;
      }
      goto LAB_3676569d6e;
    }
    lVar2 = *(long *)(this + 0x18);
    cVar1 = *(char *)(lVar2 + 0x58);
  } while( true );
  if (cVar1 == '\0') {
LAB_3676569de0:
    MessageRouter::unrecoverableError(*(undefined8 *)(lVar2 + 0x10),0xffffff05);
    Transport::requestStop(*(Transport **)(this + 0x18));
    goto LAB_3676569d6e;
  }
  goto LAB_3676569d54;
}

