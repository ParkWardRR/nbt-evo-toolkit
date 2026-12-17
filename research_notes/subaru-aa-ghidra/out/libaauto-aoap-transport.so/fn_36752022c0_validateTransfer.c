// validateTransfer @ 36752022c0
// why: caller-of:notifyStatus | name:AoapTransport


/* adit::aauto::AoapTransport::validateTransfer(int, bool) */

undefined8 __thiscall
adit::aauto::AoapTransport::validateTransfer(AoapTransport *this,int param_1,bool param_2)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined8 uVar4;
  long in_FS_OFFSET;
  undefined1 auStack_5d8 [48];
  char local_5a8 [1400];
  long local_30;
  
  puVar2 = PTR_dlt_context_aauto_transport_36754053a8;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (param_1 == -1) {
    pcVar1 = *(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8);
    if (param_2) {
      if ((pcVar1 != (char *)0x0) && ('\x05' < *pcVar1)) {
        snprintf(local_5a8,0x56e,"I/O error (%d) occurred during write",-1);
        iVar3 = dlt_user_log_write_start(puVar2,auStack_5d8,6);
        if (iVar3 == 1) {
          dlt_user_log_write_string(auStack_5d8,local_5a8);
          dlt_user_log_write_finish(auStack_5d8);
        }
      }
      uVar4 = 0xfffffffe;
      iVar3 = 0x192;
    }
    else {
      if ((pcVar1 != (char *)0x0) && ('\x05' < *pcVar1)) {
        snprintf(local_5a8,0x56e,"I/O error (%d) occurred during read",-1);
        iVar3 = dlt_user_log_write_start(puVar2,auStack_5d8,6);
        if (iVar3 == 1) {
          dlt_user_log_write_string(auStack_5d8,local_5a8);
          dlt_user_log_write_finish(auStack_5d8);
        }
      }
      uVar4 = 0xfffffffe;
      iVar3 = 0x19c;
    }
  }
  else if (param_1 == 0) {
    uVar4 = 0;
    iVar3 = (-(uint)!param_2 & 10) + 400;
  }
  else if (param_1 == -7) {
    pcVar1 = *(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8);
    if (param_2) {
      if ((pcVar1 != (char *)0x0) && ('\x02' < *pcVar1)) {
        snprintf(local_5a8,0x56e,"Timeout (%d) occurred during write",-7);
        iVar3 = dlt_user_log_write_start(puVar2,auStack_5d8,3);
        if (iVar3 == 1) {
          dlt_user_log_write_string(auStack_5d8,local_5a8);
          dlt_user_log_write_finish(auStack_5d8);
        }
      }
      uVar4 = 0xfffffffe;
      iVar3 = 0x193;
    }
    else {
      if ((pcVar1 != (char *)0x0) && ('\x04' < *pcVar1)) {
        snprintf(local_5a8,0x56e,"Timeout (%d) occurred during read",-7);
        iVar3 = dlt_user_log_write_start(puVar2,auStack_5d8,5);
        if (iVar3 == 1) {
          dlt_user_log_write_string(auStack_5d8,local_5a8);
          dlt_user_log_write_finish(auStack_5d8);
        }
      }
      uVar4 = 0;
      iVar3 = 0x19a;
    }
  }
  else {
    pcVar1 = *(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8);
    if (param_2) {
      if ((pcVar1 != (char *)0x0) && ('\x01' < *pcVar1)) {
        snprintf(local_5a8,0x56e,"Error (%d) occurred during write",param_1);
        iVar3 = dlt_user_log_write_start(puVar2,auStack_5d8,2);
        if (iVar3 == 1) {
          dlt_user_log_write_string(auStack_5d8,local_5a8);
          dlt_user_log_write_finish(auStack_5d8);
        }
      }
      uVar4 = 0xffffffff;
      iVar3 = 0x191;
    }
    else {
      if ((pcVar1 != (char *)0x0) && ('\x01' < *pcVar1)) {
        snprintf(local_5a8,0x56e,"Error (%d) occurred during read",param_1);
        iVar3 = dlt_user_log_write_start(puVar2,auStack_5d8,2);
        if (iVar3 == 1) {
          dlt_user_log_write_string(auStack_5d8,local_5a8);
          dlt_user_log_write_finish(auStack_5d8);
        }
      }
      uVar4 = 0xffffffff;
      iVar3 = 0x19b;
    }
  }
  Transport::notifyStatus(this,iVar3);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar4;
}

