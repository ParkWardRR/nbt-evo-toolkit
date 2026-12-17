// sendFramingError @ 3676561b70
// why: name:sendFramingError


/* ChannelManager::sendFramingError() */

void __thiscall ChannelManager::sendFramingError(ChannelManager *this)

{
  long in_FS_OFFSET;
  undefined1 local_12;
  undefined1 local_11;
  long local_10;
  
  this[0x1008] = (ChannelManager)0x0;
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  adit_aauto_log(1);
  local_12 = 0xff;
  local_11 = 0xff;
  queueOutgoing(this,0,false,&local_12,2,false);
  MessageRouter::unrecoverableError(*(undefined8 *)(this + 0x1000),0xffffff05);
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

