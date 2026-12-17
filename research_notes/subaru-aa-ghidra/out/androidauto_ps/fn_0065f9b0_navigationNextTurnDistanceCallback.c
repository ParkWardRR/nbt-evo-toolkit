// navigationNextTurnDistanceCallback @ 0065f9b0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnDistanceCallback(int, int,
   int, NavigationNextTurnDistanceEvent_DistanceUnits) */

void __thiscall
CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnDistanceCallback
          (undefined8 param_1,ulong param_2,long param_3_00,uint param_3,long param_5)

{
  long lVar1;
  undefined8 uVar2;
  char *pcVar3;
  long in_FS_OFFSET;
  undefined4 local_1038;
  undefined4 local_1034;
  ulong local_1030;
  ulong uStack_1028;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
LAB_0065f9f0:
    if (_g_m_pcAccAauto == 0) goto LAB_0065fa83;
LAB_0065fa03:
    lVar1 = _g_m_pcAccAauto;
    if (*(long *)(_g_m_pcAccAauto + 8) == 0) {
      if (g_debuglogout == '\0') goto LAB_0065fa83;
      uVar2 = 0xb8;
      pcVar3 = "%s _m_pEvtMng NULL ERR";
    }
    else {
      memset(&local_1038,0,0xff8);
      local_1034 = 0x10;
      local_1038 = 0x18;
      local_1030 = param_2 & 0xffffffff | param_3_00 << 0x20;
      uStack_1028 = (ulong)param_3 | param_5 << 0x20;
      (**(code **)(**(long **)(lVar1 + 8) + 0x30))(*(long **)(lVar1 + 8),4,&local_1038,0xff8,0);
      if (g_debuglogout == '\0') goto LAB_0065fa83;
      uVar2 = 0xcb;
      pcVar3 = "%s END";
    }
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x2c,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
               ,0xa6,"navigationNextTurnDistanceCallback",
               "%s FUNCTION:%s\tLINE:%d\t distanceMeters = %d\n",
               "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnDistanceCallback"
               ,"navigationNextTurnDistanceCallback",0xa6);
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x2c,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                 ,0xa8,"navigationNextTurnDistanceCallback",
                 "%s FUNCTION:%s\tLINE:%d\t timeSeconds = %d\n",
                 "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnDistanceCallback"
                 ,"navigationNextTurnDistanceCallback",0xa8);
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2c,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                   ,0xaa,"navigationNextTurnDistanceCallback",
                   "%s FUNCTION:%s\tLINE:%d\t displayDistanceE3 = %d\n",
                   "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnDistanceCallback"
                   ,"navigationNextTurnDistanceCallback",0xaa);
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x2c,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                     ,0xac,"navigationNextTurnDistanceCallback",
                     "%s FUNCTION:%s\tLINE:%d\t displayDistanceUnit = %d\n",
                     "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnDistanceCallback"
                     ,"navigationNextTurnDistanceCallback",0xac);
          if (g_debuglogout != '\0') {
            AudioLogOutStr_forSP
                      (g_context_debug,0x2c,
                       "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                       ,0xae,"navigationNextTurnDistanceCallback","%s FUNCTION:%s\tLINE:%d\t\n",
                       "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnDistanceCallback"
                       ,"navigationNextTurnDistanceCallback",0xae);
            goto LAB_0065fc56;
          }
        }
      }
      goto LAB_0065f9f0;
    }
LAB_0065fc56:
    if (_g_m_pcAccAauto != 0) goto LAB_0065fa03;
    if (g_debuglogout == '\0') goto LAB_0065fa83;
    uVar2 = 0xb2;
    pcVar3 = "%s _g_m_pcAccAauto NULL ERR";
  }
  AudioLogOutStr_forSP
            (g_context_debug,0x2c,
             "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
             ,uVar2,"navigationNextTurnDistanceCallback",pcVar3,
             "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnDistanceCallback"
            );
LAB_0065fa83:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

