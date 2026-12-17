// playbackStopCallback @ 00659170
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStopCallback(int)
    */

void adit::aauto::CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStopCallback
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
    if (_g_m_pcAccAauto == 0) goto LAB_0065921d;
LAB_006591af:
    if (*(long *)(_g_m_pcAccAauto + 8) != 0) goto LAB_006591ba;
    if (g_debuglogout == '\0') goto LAB_0065921d;
    uVar1 = 0x60;
    pcVar2 = "%s _m_pEvtMng NULL ERR";
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x24,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
               ,0x54,"playbackStopCallback","%s FUNCTION:%s\tLINE:%d\tsessionId=%d\n",
               "CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStopCallback",
               "playbackStopCallback",0x54);
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x24,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
                 ,0x56,"playbackStopCallback","%s START",
                 "CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStopCallback");
      if (_g_m_pcAccAauto == 0) {
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x24,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
                     ,0x5a,"playbackStopCallback","%s _g_m_pcAccAauto NULL ERR",
                     "CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStopCallback"
                    );
        }
        goto LAB_0065921d;
      }
      goto LAB_006591af;
    }
    if ((_g_m_pcAccAauto == 0) || (*(long *)(_g_m_pcAccAauto + 8) == 0)) goto LAB_0065921d;
LAB_006591ba:
    pthread_mutex_lock((pthread_mutex_t *)_m_pthMutexAudioOut);
    pthread_cond_broadcast((pthread_cond_t *)_m_pthCondAudioOut);
    pthread_mutex_unlock((pthread_mutex_t *)_m_pthMutexAudioOut);
    memset(&local_1028,0,0xff8);
    local_1020 = 4;
    local_1028 = 0xe;
    local_1024 = 4;
    this = (CAndroidautoStateMachine *)CAndroidautoAudioStateMachine::GetInstance();
    CAndroidautoStateMachine::ExecNotify(this,&local_1028,0xff8);
    if (g_debuglogout == '\0') goto LAB_0065921d;
    uVar1 = 0x73;
    pcVar2 = "%s END";
  }
  AudioLogOutStr_forSP
            (g_context_debug,0x24,
             "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
             ,uVar1,"playbackStopCallback",pcVar2,
             "CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStopCallback");
LAB_0065921d:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

