// byeByeResponseCallback @ 0054b940
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::byeByeResponseCallback() */

void CAndroidautoAccessorAautoControllerCallbacks::byeByeResponseCallback(void)

{
  long lVar1;
  CAndroidautoStateMachine *this;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0xd4,"byeByeResponseCallback","%s START",
               "CAndroidautoAccessorAautoControllerCallbacks::byeByeResponseCallback");
  }
  this = (CAndroidautoStateMachine *)CAndroidautoUsbStateMachine::GetInstance();
  CAndroidautoStateMachine::ExecNotify(this,8);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0xd9,"byeByeResponseCallback","%s END",
               "CAndroidautoAccessorAautoControllerCallbacks::byeByeRequestCallback");
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

