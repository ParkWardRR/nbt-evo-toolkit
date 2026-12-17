// playbackStartCallback @ 00658e40
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStartCallback(int)
    */

void __thiscall
adit::aauto::CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStartCallback
          (CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance *this,int param_1)

{
  int iVar1;
  CAndroidautoStateMachine *this_00;
  int *piVar2;
  undefined8 uVar3;
  undefined4 in_register_00000034;
  char *pcVar4;
  long in_FS_OFFSET;
  timespec local_1038;
  undefined4 local_1028;
  undefined4 local_1024;
  undefined4 local_1020;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
    if (_g_m_pcAccAauto == 0) goto LAB_00658f17;
LAB_00658e83:
    if (*(long *)(_g_m_pcAccAauto + 8) != 0) goto LAB_00658e8e;
    if (g_debuglogout == '\0') goto LAB_00658f17;
    uVar3 = 0x2d;
    pcVar4 = "%s _m_pEvtMng NULL ERR";
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x24,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
               ,0x21,"playbackStartCallback","%s FUNCTION:%s\tLINE:%d\tsessionId=%d\n",
               "CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStartCallback",
               "playbackStartCallback",0x21,CONCAT44(in_register_00000034,param_1));
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x24,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
                 ,0x23,"playbackStartCallback","%s START",
                 "CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStartCallback");
      if (_g_m_pcAccAauto == 0) {
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x24,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
                     ,0x27,"playbackStartCallback","%s _g_m_pcAccAauto NULL ERR",
                     "CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStartCallback"
                    );
        }
        goto LAB_00658f17;
      }
      goto LAB_00658e83;
    }
    if ((_g_m_pcAccAauto == 0) || (*(long *)(_g_m_pcAccAauto + 8) == 0)) goto LAB_00658f17;
LAB_00658e8e:
    memset(&local_1028,0,0xff8);
    local_1020 = 4;
    local_1028 = 0xc;
    local_1024 = 4;
    clock_gettime(1,&local_1038);
    local_1038.tv_sec = local_1038.tv_sec + 3;
    pthread_mutex_lock((pthread_mutex_t *)_m_pthMutexAudioOut);
    this_00 = (CAndroidautoStateMachine *)CAndroidautoAudioStateMachine::GetInstance();
    CAndroidautoStateMachine::ExecNotify(this_00,&local_1028,0xff8);
    iVar1 = pthread_cond_timedwait
                      ((pthread_cond_t *)_m_pthCondAudioOut,(pthread_mutex_t *)_m_pthMutexAudioOut,
                       &local_1038);
    if (iVar1 == 0) {
      pthread_mutex_unlock((pthread_mutex_t *)_m_pthMutexAudioOut);
    }
    else {
      AudioLogOutStr_forSP
                (g_mm_context_debug,0x24,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
                 ,0x46,"playbackStartCallback","error pthread_cond_timedwait rt=%d",iVar1);
      piVar2 = __errno_location();
      AudioLogOutStr_forSP
                (g_mm_context_debug,0x24,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
                 ,0x47,"playbackStartCallback","pthread_cond_timedwait errno:%d",*piVar2);
      pcVar4 = strerror(*piVar2);
      AudioLogOutStr_forSP
                (g_mm_context_debug,0x24,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
                 ,0x48,"playbackStartCallback","pthread_cond_timedwait ERR:%s",pcVar4);
      pthread_mutex_unlock((pthread_mutex_t *)_m_pthMutexAudioOut);
    }
    if (g_debuglogout == '\0') goto LAB_00658f17;
    uVar3 = 0x4d;
    pcVar4 = "%s END";
  }
  AudioLogOutStr_forSP
            (g_context_debug,0x24,
             "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance.cpp"
             ,uVar3,"playbackStartCallback",pcVar4,
             "CAndroidautoAccessorAautoAditAudioSinkCallbacksGuidance::playbackStartCallback");
LAB_00658f17:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

