// microphoneRequestCallback @ 0065f5f0
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditAudioSourceCallbacks::microphoneRequestCallback(bool,
   bool, bool) */

undefined8 __thiscall
adit::aauto::CAndroidautoAccessorAautoAditAudioSourceCallbacks::microphoneRequestCallback
          (CAndroidautoAccessorAautoAditAudioSourceCallbacks *this,bool param_1,bool param_2,
          bool param_3)

{
  CAndroidautoStateMachine *this_00;
  undefined8 uVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined1 local_1030;
  undefined1 local_102f;
  undefined1 local_102e;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
LAB_0065f62c:
    if (_g_m_pcAccAauto != 0) {
LAB_0065f63f:
      if (*(long *)(_g_m_pcAccAauto + 8) != 0) {
        memset(&local_1038,0,0xff8);
        uVar1 = 0;
        local_1038 = 0x1c;
        local_1034 = 3;
        local_1030 = param_1;
        local_102f = param_2;
        local_102e = param_3;
        this_00 = (CAndroidautoStateMachine *)CAndroidautoAudioStateMachine::GetInstance();
        CAndroidautoStateMachine::ExecNotify(this_00,&local_1038,0xff8);
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x26,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSourceCallbacks.cpp"
                     ,0x49,"microphoneRequestCallback","%s END",
                     "CAndroidautoAccessorAautoAditAudioSourceCallbacks::microphoneRequestCallback")
          ;
        }
        goto LAB_0065f693;
      }
      if (g_debuglogout != '\0') {
        uVar1 = 0x38;
        pcVar2 = "%s _m_pEvtMng NULL ERR";
        goto LAB_0065f724;
      }
    }
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x26,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSourceCallbacks.cpp"
               ,0x2a,"microphoneRequestCallback","%s FUNCTION:%s\tLINE:%d\t open = %d\n",
               "CAndroidautoAccessorAautoAditAudioSourceCallbacks::microphoneRequestCallback",
               "microphoneRequestCallback",0x2a,param_1);
    if (g_debuglogout == '\0') goto LAB_0065f62c;
    AudioLogOutStr_forSP
              (g_context_debug,0x26,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSourceCallbacks.cpp"
               ,0x2c,"microphoneRequestCallback","%s FUNCTION:%s\tLINE:%d\t ancEnabled = %d\n",
               "CAndroidautoAccessorAautoAditAudioSourceCallbacks::microphoneRequestCallback",
               "microphoneRequestCallback",0x2c,param_2);
    if (g_debuglogout == '\0') goto LAB_0065f62c;
    AudioLogOutStr_forSP
              (g_context_debug,0x26,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSourceCallbacks.cpp"
               ,0x2e,"microphoneRequestCallback","%s FUNCTION:%s\tLINE:%d\t ecEnabled = %d\n",
               "CAndroidautoAccessorAautoAditAudioSourceCallbacks::microphoneRequestCallback",
               "microphoneRequestCallback",0x2e,param_3);
    if (_g_m_pcAccAauto != 0) goto LAB_0065f63f;
    if (g_debuglogout == '\0') goto LAB_0065f740;
    uVar1 = 0x32;
    pcVar2 = "%s _g_m_pcAccAauto NULL ERR";
LAB_0065f724:
    AudioLogOutStr_forSP
              (g_context_debug,0x26,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSourceCallbacks.cpp"
               ,uVar1,"microphoneRequestCallback",pcVar2,
               "CAndroidautoAccessorAautoAditAudioSourceCallbacks::microphoneRequestCallback");
  }
LAB_0065f740:
  uVar1 = 0xffffffff;
LAB_0065f693:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar1;
}

