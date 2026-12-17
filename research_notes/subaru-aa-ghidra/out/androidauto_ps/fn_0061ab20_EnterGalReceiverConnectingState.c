// EnterGalReceiverConnectingState @ 0061ab20
// why: addr:0x61ab20


/* CAndroidautoUsbControl::EnterGalReceiverConnectingState() */

void CAndroidautoUsbControl::EnterGalReceiverConnectingState(void)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  CAndroidautoTimer *pCVar4;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  uVar3 = CAndroidautoTimer::GetInstance();
  CAndroidautoTimer::StopTimerByName(uVar3,3);
  pCVar4 = (CAndroidautoTimer *)CAndroidautoTimer::GetInstance();
  iVar2 = CAndroidautoTimer::StartTimerByName(pCVar4,&LAB_006188e0,15000,0,3);
  if ((iVar2 == -1) && (g_debuglogout != '\0')) {
    AudioLogOutStr_forSP
              (g_context_debug,0,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/control/src/CAndroidautoUsbControl.cpp"
               ,0xe62,"EnterGalReceiverConnectingState","%s LINE:%d\n","");
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

