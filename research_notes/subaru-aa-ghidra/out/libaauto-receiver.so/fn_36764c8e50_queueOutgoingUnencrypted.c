// queueOutgoingUnencrypted @ 36764c8e50
// why: name:queueOutgoing


/* MessageRouter::queueOutgoingUnencrypted(unsigned char, void*, unsigned long) */

void __thiscall
MessageRouter::queueOutgoingUnencrypted
          (MessageRouter *this,uchar param_1,void *param_2,ulong param_3)

{
  ChannelManager::queueOutgoingUnencrypted
            (*(ChannelManager **)(this + 0x8f8),(uint)param_1,false,param_2,param_3);
  return;
}

