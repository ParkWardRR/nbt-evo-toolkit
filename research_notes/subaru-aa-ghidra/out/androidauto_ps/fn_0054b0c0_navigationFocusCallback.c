// navigationFocusCallback @ 0054b0c0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::navigationFocusCallback(NavFocusType) */

void __thiscall
CAndroidautoAccessorAautoControllerCallbacks::navigationFocusCallback
          (undefined8 param_1,undefined4 param_2)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  long in_FS_OFFSET;
  undefined4 local_1028;
  undefined4 local_1024;
  undefined4 local_1020;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
    if (_g_m_pcAccAauto == 0) goto LAB_0054b153;
LAB_0054b105:
    if (*(long *)(_g_m_pcAccAauto + 8) != 0) goto LAB_0054b110;
    if (g_debuglogout == '\0') goto LAB_0054b153;
    uVar2 = 0xb1;
    pcVar3 = "%s _m_pEvtMng NULL ERR";
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0xa7,"navigationFocusCallback","%s START",
               "CAndroidautoAccessorAautoControllerCallbacks::navigationFocusCallback");
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x2a,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
                 ,0xa8,"navigationFocusCallback","%s focusType = %d",
                 "CAndroidautoAccessorAautoControllerCallbacks::navigationFocusCallback");
      if (_g_m_pcAccAauto == 0) {
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x2a,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
                     ,0xab,"navigationFocusCallback","%s _g_m_pcAccAauto NULL ERR",
                     "CAndroidautoAccessorAautoControllerCallbacks::navigationFocusCallback");
        }
        goto LAB_0054b153;
      }
      goto LAB_0054b105;
    }
    if ((_g_m_pcAccAauto == 0) || (*(long *)(_g_m_pcAccAauto + 8) == 0)) goto LAB_0054b153;
LAB_0054b110:
    lVar1 = _g_m_pcAccAauto;
    memset(&local_1028,0,0xff8);
    local_1024 = 4;
    local_1028 = 0x13;
    local_1020 = param_2;
    (**(code **)(**(long **)(lVar1 + 8) + 0x30))(*(long **)(lVar1 + 8),4,&local_1028,0xff8,0);
    if (g_debuglogout == '\0') goto LAB_0054b153;
    uVar2 = 0xbe;
    pcVar3 = "%s END";
  }
  AudioLogOutStr_forSP
            (g_context_debug,0x2a,
             "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
             ,uVar2,"navigationFocusCallback",pcVar3,
             "CAndroidautoAccessorAautoControllerCallbacks::navigationFocusCallback");
LAB_0054b153:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

