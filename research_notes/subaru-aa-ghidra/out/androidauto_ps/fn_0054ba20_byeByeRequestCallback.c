// byeByeRequestCallback @ 0054ba20
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::byeByeRequestCallback(ByeByeReason) */

void __thiscall
CAndroidautoAccessorAautoControllerCallbacks::byeByeRequestCallback
          (undefined8 param_1,undefined8 param_2)

{
  CAndroidautoStateMachine *this;
  long in_FS_OFFSET;
  undefined1 auStack_1018 [4];
  undefined4 local_1014;
  undefined4 local_1010;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0xc3,"byeByeRequestCallback","%s START %d",
               "CAndroidautoAccessorAautoControllerCallbacks::byeByeResponseCallback",param_2);
  }
  memset(auStack_1018,0,0xff8);
  local_1014 = 4;
  local_1010 = (undefined4)param_2;
  this = (CAndroidautoStateMachine *)CAndroidautoUsbStateMachine::GetInstance();
  CAndroidautoStateMachine::ExecNotify(this,0xc);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0xcd,"byeByeRequestCallback","%s END",
               "CAndroidautoAccessorAautoControllerCallbacks::byeByeRequestCallback");
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

