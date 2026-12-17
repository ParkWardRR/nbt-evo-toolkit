// encodeFrame @ 367655e620
// why: name:encodeFrame


/* ChannelManager::encodeFrame(shared_ptr<Frame> const&, IoBuffer*) */

void __thiscall
ChannelManager::encodeFrame(ChannelManager *this,shared_ptr *param_1,IoBuffer *param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined1 *puVar3;
  bool bVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *__dest;
  size_t __n;
  size_t __size;
  
  lVar2 = *(long *)(param_1 + 8);
  iVar6 = *(int *)(lVar2 + 4);
  uVar5 = (uint)*(ushort *)(lVar2 + 2);
  if ((*(SslWrapper **)(this + 0x1058) == (SslWrapper *)0x0) || ((*(byte *)(lVar2 + 1) & 8) == 0)) {
    bVar4 = false;
  }
  else {
    uVar5 = SslWrapper::encryptionPipelineEnqueue
                      (*(SslWrapper **)(this + 0x1058),*(void **)(lVar2 + 8),
                       (ulong)*(ushort *)(lVar2 + 2));
    if ((int)uVar5 < 0) goto LAB_367655e750;
    bVar4 = true;
  }
  __n = (size_t)(int)uVar5;
  __size = (-(ulong)(iVar6 == 0) & 0xfffffffffffffffc) + 8 + __n;
  free(*(void **)param_2);
  *(size_t *)(param_2 + 8) = __size;
  puVar7 = malloc(__size);
  *(undefined1 **)param_2 = puVar7;
  puVar3 = *(undefined1 **)(param_1 + 8);
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(size_t *)(param_2 + 0x18) = __size;
  *puVar7 = *puVar3;
  uVar1 = puVar3[1];
  puVar7[3] = (char)uVar5;
  puVar7[1] = uVar1;
  puVar7[2] = (char)(uVar5 >> 8);
  if (*(int *)(puVar3 + 4) == 0) {
    __dest = puVar7 + 4;
  }
  else {
    __dest = puVar7 + 8;
    puVar7[4] = (char)((uint)*(int *)(puVar3 + 4) >> 0x18);
    puVar7[5] = (char)*(undefined2 *)(puVar3 + 6);
    puVar7[6] = (char)((uint)*(undefined4 *)(puVar3 + 4) >> 8);
    puVar7[7] = (char)*(undefined4 *)(puVar3 + 4);
  }
  if (!bVar4) {
    memcpy(__dest,*(void **)(puVar3 + 8),__n);
    return;
  }
  iVar6 = SslWrapper::encryptionPipelineDequeue(*(SslWrapper **)(this + 0x1058),__dest,__n);
  if (-1 < iVar6) {
    return;
  }
LAB_367655e750:
  MessageRouter::unrecoverableError(*(undefined8 *)(this + 0x1000),0xffffff05);
  return;
}

