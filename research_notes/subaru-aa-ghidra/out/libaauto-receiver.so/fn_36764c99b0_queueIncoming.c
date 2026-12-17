// queueIncoming @ 36764c99b0
// why: name:queueIncoming


/* GalReceiver::queueIncoming(shared_ptr<IoBuffer> const&) */

void __thiscall GalReceiver::queueIncoming(GalReceiver *this,shared_ptr *param_1)

{
  ChannelManager::queueIncoming((ChannelManager *)(this + 0x900),param_1);
  return;
}

