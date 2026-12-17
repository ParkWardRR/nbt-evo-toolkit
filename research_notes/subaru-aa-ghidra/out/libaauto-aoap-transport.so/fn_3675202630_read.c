// read @ 3675202630
// why: name:AoapTransport


/* adit::aauto::AoapTransport::read(void*, unsigned long) */

ulong __thiscall adit::aauto::AoapTransport::read(AoapTransport *this,void *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  void *__s;
  long lVar4;
  size_t param4;
  ulong param5;
  undefined *puVar5;
  long in_FS_OFFSET;
  uint local_5ec;
  undefined1 local_5e8 [48];
  char local_5b8 [1400];
  long local_40;
  
  puVar5 = PTR_dlt_context_aauto_transport_36754053a8;
  iVar1 = *(int *)(this + 0x80);
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((iVar1 < 1) && (*(int *)(this + 0x84) < 1)) {
    uVar3 = 0xffffffff;
    if ((*(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8) != (char *)0x0) &&
       ('\x01' < **(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8))) {
      snprintf(local_5b8,0x56e,"%s() mAoapAccId=%d, mAoapDevId=%d are invalid","read",iVar1,
               *(int *)(this + 0x84));
      iVar1 = dlt_user_log_write_start(puVar5,local_5e8,2);
      if (iVar1 == 1) {
        dlt_user_log_write_string(local_5e8,local_5b8);
        dlt_user_log_write_finish(local_5e8);
      }
      uVar3 = 0xffffffff;
    }
    goto LAB_36752027fc;
  }
  lVar4 = *(long *)(this + 0x88);
  if (lVar4 == 0) {
    *(undefined8 *)(this + 0x90) = 0x1000;
    __s = operator_new__(0x1000);
    *(void **)(this + 0x88) = __s;
    *(undefined8 *)(this + 0xa0) = 0;
    *(undefined8 *)(this + 0x98) = 0;
    memset(__s,0,*(size_t *)(this + 0x90));
    iVar1 = *(int *)(this + 0x80);
    lVar4 = *(long *)(this + 0x88);
LAB_367520269a:
    local_5ec = 0;
    iVar1 = aoap_read1(iVar1,*(undefined4 *)(this + 0x84),lVar4,*(undefined4 *)(this + 0x90),
                       &local_5ec,1000);
    puVar5 = PTR_dlt_context_aauto_transport_36754053a8;
    if ((*(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8) != (char *)0x0) &&
       ('\x05' < **(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8))) {
      uVar3 = (ulong)local_5ec;
      snprintf(local_5b8,0x56e,"%s() = %d (msg len: %zu, transferred: %u)","read",iVar1,param_2,
               local_5ec);
      iVar2 = dlt_user_log_write_start(puVar5,local_5e8,6,uVar3);
      if (iVar2 == 1) {
        dlt_user_log_write_string(local_5e8,local_5b8);
        dlt_user_log_write_finish(local_5e8);
      }
    }
    uVar3 = validateTransfer(this,iVar1,false);
    if (((int)uVar3 == -1) || (param5 = (ulong)local_5ec, local_5ec == 0)) {
      param5 = *(ulong *)(this + 0xa0);
      if (param5 < param_2) {
        if (param5 == 0) goto LAB_36752027fc;
        goto LAB_367520276b;
      }
LAB_36752028d0:
      param4 = *(size_t *)(this + 0x98);
      goto LAB_3675202851;
    }
    *(undefined8 *)(this + 0x98) = 0;
    *(ulong *)(this + 0xa0) = param5;
    if (param_2 <= param5) goto LAB_36752028d0;
LAB_367520276b:
    param4 = *(size_t *)(this + 0x98);
LAB_3675202772:
    if ((*(char **)(puVar5 + 8) != (char *)0x0) && ('\x05' < **(char **)(puVar5 + 8))) {
      snprintf(local_5b8,0x56e,
               "%s() read last available bytes from mReadBuffer(mPos=%zu, mBytesRemaining=%zu, len=%zu)"
               ,"read",param4,param5,param_2);
      iVar1 = dlt_user_log_write_start(puVar5,local_5e8,6);
      if (iVar1 == 1) {
        dlt_user_log_write_string(local_5e8,local_5b8);
        dlt_user_log_write_finish(local_5e8);
      }
      param4 = *(size_t *)(this + 0x98);
    }
    param_2 = *(ulong *)(this + 0xa0);
  }
  else {
    param4 = *(size_t *)(this + 0x98);
    if (0xfff < param4) {
      *(undefined8 *)(this + 0x98) = 0;
      goto LAB_367520269a;
    }
    if ((param4 == 0) || (param5 = *(ulong *)(this + 0xa0), param5 == 0)) goto LAB_367520269a;
    if (param5 < param_2) goto LAB_3675202772;
LAB_3675202851:
    if ((*(char **)(puVar5 + 8) != (char *)0x0) && ('\x05' < **(char **)(puVar5 + 8))) {
      snprintf(local_5b8,0x56e,"%s() read from mReadBuffer(mPos=%zu, len=%zu)","read",param4,param_2
              );
      iVar1 = dlt_user_log_write_start(puVar5,local_5e8,6);
      if (iVar1 == 1) {
        dlt_user_log_write_string(local_5e8,local_5b8);
        dlt_user_log_write_finish(local_5e8);
      }
      param4 = *(size_t *)(this + 0x98);
    }
  }
  memcpy(param_1,(void *)(param4 + *(long *)(this + 0x88)),param_2);
  *(ulong *)(this + 0x98) = *(long *)(this + 0x98) + param_2;
  *(ulong *)(this + 0xa0) = *(long *)(this + 0xa0) - param_2;
  uVar3 = param_2 & 0xffffffff;
LAB_36752027fc:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

