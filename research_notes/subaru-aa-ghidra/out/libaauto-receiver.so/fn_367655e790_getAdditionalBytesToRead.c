// getAdditionalBytesToRead @ 367655e790
// why: name:getAdditionalBytesToRead


/* ChannelManager::getAdditionalBytesToRead(unsigned char const*) */

ulong __thiscall ChannelManager::getAdditionalBytesToRead(ChannelManager *this,uchar *param_1)

{
  ulong uVar1;
  
  uVar1 = (ulong)(ushort)(*(ushort *)(param_1 + 2) << 8 | *(ushort *)(param_1 + 2) >> 8);
  if ((param_1[1] & 3) == 1) {
    uVar1 = uVar1 + 4;
  }
  return uVar1;
}

