// handleChannelControl @ 3676561bf0
// why: name:handleChannelControl


/* ChannelManager::handleChannelControl(shared_ptr<Frame> const&, shared_ptr<IoBuffer> const&) */

ulong __thiscall
ChannelManager::handleChannelControl(ChannelManager *this,shared_ptr *param_1,shared_ptr *param_2)

{
  ulong uVar1;
  
  uVar1 = 0xffffff05;
  if (((*(byte *)(*(long *)(param_1 + 8) + 1) & 3) == 3) &&
     (uVar1 = MessageRouter::routeChannelControlMsg
                        (*(shared_ptr **)(this + 0x1000),param_1,
                         **(long **)(param_2 + 8) + 4 + (*(long **)(param_2 + 8))[2]),
     (int)uVar1 == -0xfb)) {
    sendFramingError(this);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

