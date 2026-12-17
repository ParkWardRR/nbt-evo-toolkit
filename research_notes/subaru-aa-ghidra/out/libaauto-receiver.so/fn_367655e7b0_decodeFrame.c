// decodeFrame @ 367655e7b0
// why: str:Framing error: len=%lu framelen=%d


/* ChannelManager::decodeFrame(shared_ptr<Frame> const&, shared_ptr<IoBuffer> const&) */

undefined8 __thiscall
ChannelManager::decodeFrame(ChannelManager *this,shared_ptr *param_1,shared_ptr *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  byte bVar3;
  long *plVar4;
  long lVar5;
  int *piVar6;
  undefined8 *puVar7;
  char cVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  ulong uVar12;
  void *pvVar13;
  uint uVar14;
  
  plVar4 = *(long **)(param_2 + 8);
  puVar10 = (undefined1 *)(plVar4[2] + *plVar4);
  uVar12 = plVar4[3] - plVar4[2];
  **(undefined1 **)(param_1 + 8) = *puVar10;
  *(undefined1 *)(*(long *)(param_1 + 8) + 1) = puVar10[1];
  bVar1 = puVar10[2];
  lVar5 = *(long *)(param_1 + 8);
  *(ushort *)(lVar5 + 2) = (ushort)bVar1 << 8;
  uVar2 = puVar10[3];
  *(ushort *)(lVar5 + 2) = CONCAT11(bVar1,uVar2);
  if ((*(byte *)(lVar5 + 1) & 3) == 1) {
    bVar3 = puVar10[4];
    puVar11 = puVar10 + 8;
    *(uint *)(lVar5 + 4) = (uint)bVar3 << 0x18;
    uVar14 = (uint)bVar3 << 0x18 | (uint)(byte)puVar10[5] << 0x10;
    *(uint *)(lVar5 + 4) = uVar14;
    uVar14 = (uint)(byte)puVar10[6] << 8 | uVar14;
    *(uint *)(lVar5 + 4) = uVar14;
    *(uint *)(lVar5 + 4) = uVar14 | (byte)puVar10[7];
  }
  else {
    puVar11 = puVar10 + 4;
    *(undefined4 *)(lVar5 + 4) = 0;
  }
  if ((undefined1 *)((*(long **)(param_2 + 8))[2] + **(long **)(param_2 + 8) + uVar12) !=
      puVar11 + CONCAT11(bVar1,uVar2)) {
    adit_aauto_log(1,"Framing error: len=%lu framelen=%d",uVar12,(ulong)CONCAT11(bVar1,uVar2));
    return 0xffffff05;
  }
  *(undefined1 **)(lVar5 + 8) = puVar11;
  lVar5 = *(long *)(param_1 + 8);
  piVar6 = *(int **)(lVar5 + 0x10);
  if (piVar6 != (int *)0x0) {
    LOCK();
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (*piVar6 == 0) {
      puVar7 = *(undefined8 **)(lVar5 + 0x18);
      if (puVar7 != (undefined8 *)0x0) {
        free((void *)*puVar7);
        operator_delete(puVar7);
      }
      *(undefined8 *)(lVar5 + 0x18) = 0;
      operator_delete(*(void **)(lVar5 + 0x10));
      *(undefined8 *)(lVar5 + 0x10) = 0;
    }
  }
  *(undefined8 *)(lVar5 + 0x18) = *(undefined8 *)(param_2 + 8);
  piVar6 = *(int **)param_2;
  *(int **)(lVar5 + 0x10) = piVar6;
  if (piVar6 != (int *)0x0) {
    LOCK();
    *piVar6 = *piVar6 + 1;
    UNLOCK();
  }
  if ((*(SslWrapper **)(this + 0x1058) != (SslWrapper *)0x0) &&
     (lVar5 = *(long *)(param_1 + 8), (*(byte *)(lVar5 + 1) & 8) != 0)) {
    cVar8 = SslWrapper::decryptionPipelineEnqueue
                      (*(SslWrapper **)(this + 0x1058),*(void **)(lVar5 + 8),
                       (ulong)*(ushort *)(lVar5 + 2));
    if (cVar8 == '\0') {
      adit_aauto_log(1,"Failed to enqueue into decryption pipeline!");
      return 0xffffff05;
    }
    lVar5 = *(long *)(param_1 + 8);
    *(undefined2 *)(lVar5 + 2) = 0;
    pvVar13 = *(void **)(lVar5 + 8);
    while( true ) {
      if (uVar12 == 0) {
        adit_aauto_log(1,"Somehow, the decrypted data is larger than the ciphertext!");
        return 0xffffff05;
      }
      iVar9 = SslWrapper::decryptionPipelineDequeue(*(SslWrapper **)(this + 0x1058),pvVar13,uVar12);
      if (iVar9 < 0) {
        adit_aauto_log(1,"Failed to dequeue from decryption pipeline!");
        return 0xffffff05;
      }
      if (iVar9 == 0) break;
      *(short *)(*(long *)(param_1 + 8) + 2) = *(short *)(*(long *)(param_1 + 8) + 2) + (short)iVar9
      ;
      pvVar13 = (void *)((long)pvVar13 + (long)iVar9);
      uVar12 = uVar12 - (long)iVar9;
    }
  }
  return 0;
}

