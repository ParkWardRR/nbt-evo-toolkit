// queueOutgoing @ 36764c8e30
// why: name:queueOutgoing


/* MessageRouter::queueOutgoing(unsigned char, void*, unsigned long) */

void __thiscall
MessageRouter::queueOutgoing(MessageRouter *this,uchar param_1,void *param_2,ulong param_3)

{
  ChannelManager::queueOutgoing
            (*(ChannelManager **)(this + 0x8f8),(uint)param_1,false,param_2,param_3);
  return;
}

