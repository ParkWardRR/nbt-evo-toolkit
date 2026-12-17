// CAndroidautoAccessorAautoControllerCallbacks @ 0054c380
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::CAndroidautoAccessorAautoControllerCallbacks(shared_ptr<GalReceiver>)
    */

void __thiscall
CAndroidautoAccessorAautoControllerCallbacks::CAndroidautoAccessorAautoControllerCallbacks
          (CAndroidautoAccessorAautoControllerCallbacks *this,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  long in_FS_OFFSET;
  pthread_condattr_t local_28 [2];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined ***)this = &PTR__CAndroidautoAccessorAautoControllerCallbacks_00986f90;
  *(undefined8 *)(this + 0x10) = param_2[1];
  piVar1 = (int *)*param_2;
  *(int **)(this + 8) = piVar1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  if (g_debuglogout != '\0') {
                    /* try { // try from 0054c403 to 0054c568 has its CatchHandler @ 0054c572 */
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x3e,"CAndroidautoAccessorAautoControllerCallbacks","%s START",
               "CAndroidautoAccessorAautoControllerCallbacks::CAndroidautoAccessorAautoControllerCallbacks"
              );
  }
  this[0x18] = (CAndroidautoAccessorAautoControllerCallbacks)0x0;
  pthread_mutex_init((pthread_mutex_t *)_m_pthMutexAudioOut,(pthread_mutexattr_t *)0x0);
  iVar2 = pthread_condattr_init(local_28);
  if (iVar2 != 0) {
    pcVar3 = strerror(iVar2);
    AudioLogOutStr_forSP
              (g_mm_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x49,"CAndroidautoAccessorAautoControllerCallbacks","pthread_condattr_init err(%s)",
               pcVar3);
  }
  iVar2 = pthread_condattr_setclock(local_28,1);
  if (iVar2 != 0) {
    pcVar3 = strerror(iVar2);
    AudioLogOutStr_forSP
              (g_mm_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x4f,"CAndroidautoAccessorAautoControllerCallbacks",
               "pthread_condattr_setclock err(%s)",pcVar3);
  }
  iVar2 = pthread_cond_init((pthread_cond_t *)_m_pthCondAudioOut,local_28);
  if (iVar2 != 0) {
    pcVar3 = strerror(iVar2);
    AudioLogOutStr_forSP
              (g_mm_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x55,"CAndroidautoAccessorAautoControllerCallbacks",
               "pthread_cond_init(_m_pthCondAudioOut) err(%s)",pcVar3);
  }
  iVar2 = pthread_condattr_destroy(local_28);
  if (iVar2 != 0) {
    pcVar3 = strerror(iVar2);
    AudioLogOutStr_forSP
              (g_mm_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x5b,"CAndroidautoAccessorAautoControllerCallbacks",
               "pthread_condattr_destroy err(%s)",pcVar3);
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

