// audioFocusRequestCallback @ 0054b510
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::audioFocusRequestCallback(AudioFocusRequestType) */

void __thiscall
CAndroidautoAccessorAautoControllerCallbacks::audioFocusRequestCallback
          (undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  CAndroidautoStateMachine *pCVar3;
  undefined8 uVar4;
  char *pcVar5;
  long in_FS_OFFSET;
  char *pcVar6;
  itimerspec local_1088;
  sigval_t local_1068;
  undefined4 local_105c;
  undefined1 *local_1058;
  undefined8 local_1050;
  sigval_t local_1028;
  sigval_t local_1020;
  code *local_1018;
  undefined8 local_1010;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x112,"audioFocusRequestCallback","%s START",
               "CAndroidautoAccessorAautoControllerCallbacks::audioFocusRequestCallback");
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x2a,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
                 ,0x113,"audioFocusRequestCallback","%s audioFocusRequestCallback = %d","kaiseki",
                 param_2);
    }
  }
  if ((param_2 != 1) && (param_2 != 4)) {
    local_1020._4_4_ = 2;
    local_1010 = 0;
    local_1088.it_interval.tv_sec = 0;
    local_1088.it_interval.tv_nsec = 0;
    local_1088.it_value.tv_sec = 0;
    local_1018 = AudioFocusRequestResponseTimeoutHandler;
    local_1088.it_value.tv_nsec = 450000000;
    iVar1 = timer_create(1,(sigevent *)&local_1028,&AFResponsetimerid);
    if (iVar1 == 0) {
      iVar1 = timer_settime(AFResponsetimerid,0,&local_1088,(itimerspec *)0x0);
      if ((iVar1 == -1) && (g_debuglogout != '\0')) {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2a,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
                   ,300,"audioFocusRequestCallback","%s FUNCTION:%s\tLINE:%d\n","",
                   "audioFocusRequestCallback",300);
      }
    }
  }
  memset(&local_1028,0,0xff8);
  local_1028._4_4_ = 4;
  local_1028.sival_int = 1;
  local_1020.sival_int = param_2;
  if ((param_2 == 4 || param_2 == 1) || (_g_VoiceSessionStatus == 1)) {
    pCVar3 = (CAndroidautoStateMachine *)CAndroidautoAudioStateMachine::GetInstance();
    CAndroidautoStateMachine::ExecNotify(pCVar3,&local_1028,0xff8);
    goto LAB_0054b65d;
  }
  local_105c = 2;
  local_1058 = &LAB_0054bb30;
  local_1050 = 0;
  local_1088.it_interval.tv_sec = 0;
  local_1088.it_interval.tv_nsec = 0;
  local_1088.it_value.tv_sec = 0;
  local_1088.it_value.tv_nsec = 60000000;
  local_1068.sival_int = param_2;
  iVar1 = timer_create(1,(sigevent *)&local_1068,&AFRequestTimerid);
  if (iVar1 == 0) {
    iVar1 = timer_settime(AFRequestTimerid,0,&local_1088,(itimerspec *)0x0);
    if (iVar1 != 0) goto LAB_0054b758;
    if (g_debuglogout == '\0') goto LAB_0054b65d;
    uVar4 = 0x158;
    pcVar6 = "";
    pcVar5 = "%s time started ";
  }
  else {
LAB_0054b758:
    piVar2 = __errno_location();
    AudioLogOutStr_forSP
              (g_mm_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x15d,"audioFocusRequestCallback","timer_create errno:%d",*piVar2);
    pcVar5 = strerror(*piVar2);
    AudioLogOutStr_forSP
              (g_mm_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x15e,"audioFocusRequestCallback","timer_create ERR:%s",pcVar5);
    pCVar3 = (CAndroidautoStateMachine *)CAndroidautoAudioStateMachine::GetInstance();
    CAndroidautoStateMachine::ExecNotify(pCVar3,&local_1028,0xff8);
    if (g_debuglogout == '\0') goto LAB_0054b65d;
    uVar4 = 0x165;
    pcVar6 = "CAndroidautoAccessorAautoControllerCallbacks::audioFocusRequestCallback";
    pcVar5 = "%s END";
  }
  AudioLogOutStr_forSP
            (g_context_debug,0x2a,
             "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
             ,uVar4,"audioFocusRequestCallback",pcVar5,pcVar6);
LAB_0054b65d:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

