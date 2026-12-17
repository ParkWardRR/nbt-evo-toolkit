// videoFocusCallback @ 006597b0
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditVideoSinkCallbacks::videoFocusCallback(int, int) */

void __thiscall
adit::aauto::CAndroidautoAccessorAautoAditVideoSinkCallbacks::videoFocusCallback
          (CAndroidautoAccessorAautoAditVideoSinkCallbacks *this,int param_1,int param_2)

{
  CAndroidautoStateMachine *this_00;
  undefined8 uVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  char *pcVar3;
  undefined4 local_1028;
  undefined4 local_1024;
  int local_1020;
  int local_101c;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
    if ((_g_m_pcAccAauto == 0) || (*(long *)(_g_m_pcAccAauto + 8) == 0)) goto LAB_00659850;
LAB_006597fd:
    if (*(long *)(_g_m_pcAccAauto + 0x10) != 0) {
      CAndroidautoTimer::StopTimerByName();
      memset(&local_1028,0,0xff8);
      local_1028 = 3;
      local_1024 = 8;
      local_1020 = param_1;
      local_101c = param_2;
      this_00 = (CAndroidautoStateMachine *)CAndroidautoScreenStateMachine::GetInstance();
      CAndroidautoStateMachine::ExecNotify(this_00,&local_1028,0xff8);
      goto LAB_00659850;
    }
    if (g_debuglogout == '\0') goto LAB_00659850;
    uVar1 = 0x7b;
    pcVar3 = "CAndroidautoAccessorAautoAditVideoSinkCallbacks::setupCallback";
    pcVar2 = "%s _m_pTimer NULL ERR";
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x28,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditVideoSinkCallbacks.cpp"
               ,0x6a,"videoFocusCallback","%s FUNCTION:%s\tLINE:%d\t\n",
               "CAndroidautoAccessorAautoAditVideoSinkCallbacks::videoFocusCallback",
               "videoFocusCallback",0x6a);
    if (_g_m_pcAccAauto == 0) {
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x28,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditVideoSinkCallbacks.cpp"
                   ,0x6e,"videoFocusCallback","%s _g_m_pcAccAauto NULL ERR",
                   "CAndroidautoAccessorAautoAditVideoSinkCallbacks::videoFocusCallback");
      }
      goto LAB_00659850;
    }
    if (*(long *)(_g_m_pcAccAauto + 8) != 0) goto LAB_006597fd;
    if (g_debuglogout == '\0') goto LAB_00659850;
    uVar1 = 0x74;
    pcVar3 = "CAndroidautoAccessorAautoAditVideoSinkCallbacks::videoFocusCallback";
    pcVar2 = "%s _m_pEvtMng NULL ERR";
  }
  AudioLogOutStr_forSP
            (g_context_debug,0x28,
             "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditVideoSinkCallbacks.cpp"
             ,uVar1,"videoFocusCallback",pcVar2,pcVar3);
LAB_00659850:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

