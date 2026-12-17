// mediaPlaybackMetadataCallback @ 00662a30
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks::mediaPlaybackMetadataCallback(MediaPlaybackMetadataStruct)
    */

undefined8 __thiscall
CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks::mediaPlaybackMetadataCallback
          (undefined8 param_1,undefined8 *param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  char cVar5;
  char cVar6;
  long in_FS_OFFSET;
  undefined1 local_1458 [254];
  undefined1 local_135a [254];
  undefined1 local_125c [260];
  void *local_1158;
  int local_1150;
  undefined1 local_114c [256];
  undefined4 local_104c;
  undefined4 local_1048;
  undefined4 local_1038;
  undefined4 local_1034;
  undefined1 local_1030 [4080];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
    if ((_g_m_pcAccAauto != 0) && (*(long *)(_g_m_pcAccAauto + 8) != 0)) {
LAB_00662a86:
      memset(local_1458,0,0x418);
      cVar5 = '\0';
LAB_00662a9d:
      iVar2 = (int)param_2[1];
      if (0xfe < param_2[1] + 1) {
        iVar2 = 0xfd;
      }
      memcpy(local_1458,(void *)*param_2,(long)iVar2);
      cVar6 = '\0';
      if (cVar5 != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2b,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                   ,100,"mediaPlaybackMetadataCallback","%s  metadata.album.length = %d","",
                   param_2[5]);
        cVar6 = g_debuglogout;
      }
      iVar2 = (int)param_2[5];
      if (0xfe < param_2[5] + 1) {
        iVar2 = 0xfd;
      }
      memcpy(local_135a,(void *)param_2[4],(long)iVar2);
      cVar5 = '\0';
      if (cVar6 != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2b,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                   ,0x68,"mediaPlaybackMetadataCallback","%s  metadata.artist.length = %d","",
                   param_2[9]);
        cVar5 = g_debuglogout;
      }
      iVar2 = (int)param_2[9];
      if (0xfe < param_2[9] + 1) {
        iVar2 = 0xfd;
      }
      memcpy(local_125c,(void *)param_2[8],(long)iVar2);
      cVar6 = '\0';
      if (cVar5 != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2b,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                   ,0x6c,"mediaPlaybackMetadataCallback","%s  metadata.playlist.length = %d","",
                   param_2[0x11]);
        cVar6 = g_debuglogout;
      }
      iVar2 = (int)param_2[0x11];
      if (0xfe < param_2[0x11] + 1) {
        iVar2 = 0xfd;
      }
      memcpy(local_114c,(void *)param_2[0x10],(long)iVar2);
      if (cVar6 == '\0') {
        local_104c = *(undefined4 *)(param_2 + 0x14);
      }
      else {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2b,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                   ,0x70,"mediaPlaybackMetadataCallback","%s  s_metadata.u4duration_seconds","");
        local_104c = *(undefined4 *)(param_2 + 0x14);
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x2b,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                     ,0x72,"mediaPlaybackMetadataCallback","%s  s_metadata.i4rating","");
        }
      }
      local_1048 = *(undefined4 *)((long)param_2 + 0xa4);
      uVar1 = param_2[0xd];
      local_1150 = (int)uVar1;
      if (local_1150 != 0) {
        local_1158 = calloc((ulong)(local_1150 + 1),1);
        if (local_1158 == (void *)0x0) {
          local_1150 = 0;
          AudioLogOutStr_forSP
                    (g_mm_context_debug,0x2b,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                     ,0x81,"mediaPlaybackMetadataCallback","s_metadata.album_art no mem");
        }
        else {
          memcpy(local_1158,(void *)param_2[0xc],uVar1 & 0xffffffff);
        }
      }
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2b,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                   ,0x85,"mediaPlaybackMetadataCallback","%s s_metadata.song = %s","",local_1458);
        if (g_debuglogout == '\0') {
LAB_00662f61:
          if (g_debuglogout != '\0') {
            AudioLogOutStr_forSP
                      (g_context_debug,0x2b,
                       "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                       ,0x8a,"mediaPlaybackMetadataCallback","%s s_metadata.rating = %d","",
                       local_1048);
            if (g_debuglogout != '\0') {
              AudioLogOutStr_forSP
                        (g_context_debug,0x2b,
                         "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                         ,0x8b,"mediaPlaybackMetadataCallback","%s s_metadata.album_art size = %d",
                         "",local_1150);
            }
          }
        }
        else {
          AudioLogOutStr_forSP
                    (g_context_debug,0x2b,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                     ,0x86,"mediaPlaybackMetadataCallback","%s s_metadata.album = %s","",local_135a)
          ;
          if (g_debuglogout != '\0') {
            AudioLogOutStr_forSP
                      (g_context_debug,0x2b,
                       "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                       ,0x87,"mediaPlaybackMetadataCallback","%s s_metadata.artist = %s","",
                       local_125c);
            if (g_debuglogout != '\0') {
              AudioLogOutStr_forSP
                        (g_context_debug,0x2b,
                         "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                         ,0x88,"mediaPlaybackMetadataCallback","%s s_metadata.playlist = %s","",
                         local_114c);
              if (g_debuglogout != '\0') {
                AudioLogOutStr_forSP
                          (g_context_debug,0x2b,
                           "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                           ,0x89,"mediaPlaybackMetadataCallback",
                           "%s s_metadata.u4duration_seconds = %d","",local_104c);
                goto LAB_00662f61;
              }
            }
          }
        }
      }
      memset(&local_1038,0,0xff8);
      memcpy(local_1030,local_1458,0x418);
      uVar3 = 0;
      local_1038 = 0x16;
      local_1034 = 0x418;
      (**(code **)(**(long **)(_g_m_pcAccAauto + 8) + 0x30))
                (*(long **)(_g_m_pcAccAauto + 8),4,&local_1038,0xff8,0);
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2b,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                   ,0x98,"mediaPlaybackMetadataCallback","%s END","");
      }
      goto LAB_00662c09;
    }
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x2b,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
               ,0x4f,"mediaPlaybackMetadataCallback","%s FUNCTION:%s\tLINE:%d\t metadata \n","",
               "mediaPlaybackMetadataCallback",0x4f);
    if (_g_m_pcAccAauto == 0) {
      if (g_debuglogout != '\0') {
        uVar3 = 0x53;
        pcVar4 = "%s _g_m_pcAccAauto NULL ERR";
LAB_00662dab:
        AudioLogOutStr_forSP
                  (g_context_debug,0x2b,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                   ,uVar3,"mediaPlaybackMetadataCallback",pcVar4,"");
      }
    }
    else {
      if (*(long *)(_g_m_pcAccAauto + 8) != 0) {
        if (g_debuglogout == '\0') goto LAB_00662a86;
        AudioLogOutStr_forSP
                  (g_context_debug,0x2b,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                   ,0x5d,"mediaPlaybackMetadataCallback","%s s_metadata","");
        cVar5 = g_debuglogout;
        memset(local_1458,0,0x418);
        if (cVar5 != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x2b,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoMediaPlaybackStatusCallbacks.cpp"
                     ,0x60,"mediaPlaybackMetadataCallback","%s metadata.song.length = %d","",
                     param_2[1]);
          cVar5 = g_debuglogout;
        }
        goto LAB_00662a9d;
      }
      if (g_debuglogout != '\0') {
        uVar3 = 0x59;
        pcVar4 = "%s _m_pEvtMng NULL ERR";
        goto LAB_00662dab;
      }
    }
  }
  uVar3 = 0xffffffff;
LAB_00662c09:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

