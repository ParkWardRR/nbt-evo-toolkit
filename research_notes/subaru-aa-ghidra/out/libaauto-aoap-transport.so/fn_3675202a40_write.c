// write @ 3675202a40
// why: name:AoapTransport


/* adit::aauto::AoapTransport::write(void*, unsigned long) */

uint __thiscall adit::aauto::AoapTransport::write(AoapTransport *this,void *param_1,ulong param_2)

{
  undefined *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  long in_FS_OFFSET;
  uint local_5dc;
  undefined1 local_5d8 [48];
  char local_5a8 [1400];
  long local_30;
  
  puVar1 = PTR_dlt_context_aauto_transport_36754053a8;
  iVar2 = *(int *)(this + 0x80);
  iVar4 = *(int *)(this + 0x84);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if ((iVar2 < 1) && (iVar4 < 1)) {
    if ((*(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8) != (char *)0x0) &&
       ('\x01' < **(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8))) {
      snprintf(local_5a8,0x56e,"%s() mAoapAccId=%d, mAoapDevId=%d are invalid","write",iVar2,iVar4);
      iVar2 = dlt_user_log_write_start(puVar1,local_5d8,2);
      if (iVar2 == 1) {
        dlt_user_log_write_string(local_5d8,local_5a8);
        dlt_user_log_write_finish(local_5d8);
      }
    }
  }
  else {
    local_5dc = 0;
    iVar2 = aoap_write1(iVar2,iVar4,param_1,param_2 & 0xffffffff,&local_5dc,1000);
    puVar1 = PTR_dlt_context_aauto_transport_36754053a8;
    if ((*(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8) != (char *)0x0) &&
       ('\x05' < **(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8))) {
      snprintf(local_5a8,0x56e,"%s() = %d (msg len: %zu, transferred: %u)","write",iVar2,param_2,
               local_5dc);
      iVar4 = dlt_user_log_write_start(puVar1,local_5d8,6);
      if (iVar4 == 1) {
        dlt_user_log_write_string(local_5d8,local_5a8);
        dlt_user_log_write_finish(local_5d8);
      }
    }
    uVar3 = validateTransfer(this,iVar2,true);
    if (uVar3 != 0xffffffff) {
      if (local_5dc != 0) {
        uVar3 = local_5dc;
      }
      goto LAB_3675202ad6;
    }
  }
  uVar3 = 0xffffffff;
LAB_3675202ad6:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

