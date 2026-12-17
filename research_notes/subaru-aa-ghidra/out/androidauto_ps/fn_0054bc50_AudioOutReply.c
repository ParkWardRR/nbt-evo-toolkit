// AudioOutReply @ 0054bc50
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::AudioOutReply() */

void CAndroidautoAccessorAautoControllerCallbacks::AudioOutReply(void)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x16b,"AudioOutReply","%s START",
               "CAndroidautoAccessorAautoControllerCallbacks::AudioOutReply");
  }
  pthread_mutex_lock((pthread_mutex_t *)_m_pthMutexAudioOut);
  pthread_cond_broadcast((pthread_cond_t *)_m_pthCondAudioOut);
  pthread_mutex_unlock((pthread_mutex_t *)_m_pthMutexAudioOut);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x171,"AudioOutReply","%s END",
               "CAndroidautoAccessorAautoControllerCallbacks::AudioOutReply");
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

