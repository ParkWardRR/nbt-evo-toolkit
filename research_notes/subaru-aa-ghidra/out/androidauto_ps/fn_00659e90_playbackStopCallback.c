// playbackStopCallback @ 00659e90
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia::playbackStopCallback(int) */

void adit::aauto::CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia::playbackStopCallback
               (int param_1)

{
  CAndroidautoStateMachine *this;
  undefined8 uVar1;
  char *pcVar2;
  long in_FS_OFFSET;
  undefined4 local_1028;
  undefined4 local_1024;
  undefined4 local_1020;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
    if (_g_m_pcAccAauto == 0) goto LAB_00659f3d;
LAB_00659ecf:
    if (*(long *)(_g_m_pcAccAauto + 8) != 0) goto LAB_00659eda;
    if (g_debuglogout == '\0') goto LAB_00659f3d;
    uVar1 = 0x67;
    pcVar2 = "%s _m_pEvtMng NULL ERR";
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x25,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia.cpp"
               ,0x5b,"playbackStopCallback","%s FUNCTION:%s\tLINE:%d\tsessionId=%d\n",
               "CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia::playbackStopCallback",
               "playbackStopCallback",0x5b);
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x25,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia.cpp"
                 ,0x5d,"playbackStopCallback","%s START",
                 "CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia::playbackStopCallback");
      if (_g_m_pcAccAauto == 0) {
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x25,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia.cpp"
                     ,0x61,"playbackStopCallback","%s _g_m_pcAccAauto NULL ERR",
                     "CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia::playbackStopCallback");
        }
        goto LAB_00659f3d;
      }
      goto LAB_00659ecf;
    }
    if ((_g_m_pcAccAauto == 0) || (*(long *)(_g_m_pcAccAauto + 8) == 0)) goto LAB_00659f3d;
LAB_00659eda:
    pthread_mutex_lock((pthread_mutex_t *)_m_pthMutexAudioOut);
    pthread_cond_broadcast((pthread_cond_t *)_m_pthCondAudioOut);
    pthread_mutex_unlock((pthread_mutex_t *)_m_pthMutexAudioOut);
    memset(&local_1028,0,0xff8);
    local_1020 = 3;
    local_1028 = 0xe;
    local_1024 = 4;
    this = (CAndroidautoStateMachine *)CAndroidautoAudioStateMachine::GetInstance();
    CAndroidautoStateMachine::ExecNotify(this,&local_1028,0xff8);
    if (g_debuglogout == '\0') goto LAB_00659f3d;
    uVar1 = 0x7b;
    pcVar2 = "%s END";
  }
  AudioLogOutStr_forSP
            (g_context_debug,0x25,
             "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia.cpp"
             ,uVar1,"playbackStopCallback",pcVar2,
             "CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia::playbackStopCallback");
LAB_00659f3d:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

