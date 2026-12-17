// mediaPlaybackStatusCallback @ 00662610
// why: name:CAndroidautoAccessorAauto


/* WARNING: Type propagation algorithm not settling */
/* CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks::mediaPlaybackStatusCallback(MediaPlaybackStatusStruct)
    */

undefined8 __thiscall
CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks::mediaPlaybackStatusCallback
          (undefined8 param_1,undefined4 *param_2)

{
  void *__src;
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  char *pcVar5;
  long in_FS_OFFSET;
  byte bVar6;
  undefined8 local_1148;
  undefined4 local_1044;
  undefined1 local_1040;
  undefined1 local_103f;
  undefined1 local_103e;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined1 local_1030 [4080];
  long local_40;
  
  bVar6 = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debug_printf_loop != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2b,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
               ,0x20,"mediaPlaybackStatusCallback","%s sysT status.state = %d","");
  }
  if (_g_m_pcAccAauto == 0) {
    uVar3 = 0xffffffff;
    if (g_debuglogout == '\0') goto LAB_00662738;
    uVar2 = 0x24;
    pcVar5 = "%s _g_m_pcAccAauto NULL ERR";
  }
  else if (*(long *)(_g_m_pcAccAauto + 8) == 0) {
    uVar3 = 0xffffffff;
    if (g_debuglogout == '\0') goto LAB_00662738;
    uVar2 = 0x2a;
    pcVar5 = "%s _m_pEvtMng NULL ERR";
  }
  else {
    __src = *(void **)(param_2 + 2);
    puVar4 = &local_1148;
    for (lVar1 = 0x21; lVar1 != 0; lVar1 = lVar1 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + (ulong)bVar6 * -2 + 1;
    }
    local_1148._0_4_ = *param_2;
    lVar1 = *(long *)(param_2 + 4);
    *(undefined4 *)puVar4 = 0;
    memcpy((undefined1 *)((long)&local_1148 + 4U),__src,lVar1 + 1);
    local_1044 = param_2[10];
    local_1040 = *(undefined1 *)(param_2 + 0xb);
    local_103f = *(undefined1 *)((long)param_2 + 0x2d);
    local_103e = *(undefined1 *)((long)param_2 + 0x2e);
    if (g_debug_printf_loop != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x2b,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                 ,0x36,"mediaPlaybackStatusCallback","%s s_status size is %d","",0x10c);
      if (g_debug_printf_loop == '\0') {
LAB_00662968:
        if (g_debug_printf_loop != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x2b,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                     ,0x3b,"mediaPlaybackStatusCallback","%s s_status.brepeat = %d","",local_103f);
          if (g_debug_printf_loop != '\0') {
            AudioLogOutStr_forSP
                      (g_context_debug,0x2b,
                       "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                       ,0x3c,"mediaPlaybackStatusCallback","%s s_status.brepeat_one = %d","",
                       local_103e);
          }
        }
      }
      else {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2b,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                   ,0x37,"mediaPlaybackStatusCallback","%s s_status.u4state = %d","",
                   (undefined4)local_1148);
        if (g_debug_printf_loop != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x2b,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                     ,0x38,"mediaPlaybackStatusCallback","%s s_status.media_source = %s","",
                     (undefined1 *)((long)&local_1148 + 4U));
          if (g_debug_printf_loop != '\0') {
            AudioLogOutStr_forSP
                      (g_context_debug,0x2b,
                       "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                       ,0x39,"mediaPlaybackStatusCallback","%s s_status.u4playback_seconds = %d","",
                       local_1044);
            if (g_debug_printf_loop != '\0') {
              AudioLogOutStr_forSP
                        (g_context_debug,0x2b,
                         "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                         ,0x3a,"mediaPlaybackStatusCallback","%s s_status.bshuffle = %d","",
                         local_1040);
              goto LAB_00662968;
            }
          }
        }
      }
    }
    memset(&local_1038,0,0xff8);
    memcpy(local_1030,&local_1148,0x10c);
    uVar3 = 0;
    local_1038 = 0x15;
    local_1034 = 0x10c;
    (**(code **)(**(long **)(_g_m_pcAccAauto + 8) + 0x30))
              (*(long **)(_g_m_pcAccAauto + 8),4,&local_1038,0xff8,0);
    if (g_debug_printf_loop == '\0') goto LAB_00662738;
    uVar2 = 0x48;
    pcVar5 = "%s END";
  }
  AudioLogOutStr_forSP
            (g_context_debug,0x2b,
             "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
             ,uVar2,"mediaPlaybackStatusCallback",pcVar5,"");
LAB_00662738:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

