// voiceSessionNotificationCallback @ 0054b3b0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::voiceSessionNotificationCallback(VoiceSessionStatus)
    */

void __thiscall
CAndroidautoAccessorAautoControllerCallbacks::voiceSessionNotificationCallback
          (undefined8 param_1,undefined4 param_2)

{
  CAndroidautoStateMachine *this;
  long in_FS_OFFSET;
  undefined4 local_1028;
  undefined4 local_1024;
  undefined4 local_1020;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0xdf,"voiceSessionNotificationCallback","%s START",
               "CAndroidautoAccessorAautoControllerCallbacks::voiceSessionNotificationCallback");
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x2a,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
                 ,0xe0,"voiceSessionNotificationCallback","%s status = %d",
                 "CAndroidautoAccessorAautoControllerCallbacks::voiceSessionNotificationCallback",
                 param_2);
    }
  }
  _g_VoiceSessionStatus = param_2;
  memset(&local_1028,0,0xff8);
  local_1024 = 4;
  local_1028 = 0x1a;
  local_1020 = param_2;
  this = (CAndroidautoStateMachine *)CAndroidautoAudioStateMachine::GetInstance();
  CAndroidautoStateMachine::ExecNotify(this,&local_1028,0xff8);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x10b,"voiceSessionNotificationCallback","%s END",
               "CAndroidautoAccessorAautoControllerCallbacks::voiceSessionNotificationCallback");
  }
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

