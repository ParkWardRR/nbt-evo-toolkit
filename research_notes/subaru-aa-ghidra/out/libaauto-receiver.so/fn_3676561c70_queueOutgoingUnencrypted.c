// queueOutgoingUnencrypted @ 3676561c70
// why: name:queueOutgoing


/* ChannelManager::queueOutgoingUnencrypted(int, bool, void*, unsigned long) */

void __thiscall
ChannelManager::queueOutgoingUnencrypted
          (ChannelManager *this,int param_1,bool param_2,void *param_3,ulong param_4)

{
  queueOutgoing(this,param_1,param_2,param_3,param_4,false);
  return;
}

