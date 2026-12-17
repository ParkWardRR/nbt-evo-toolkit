// navigationNextTurnCallback @ 0065feb0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback(std::__cxx11::string
   const&, int, int, std::__cxx11::string const&, int, int) */

void __thiscall
CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback
          (CAndroidautoAccessorAautoNavigationStatusCallbacks *this,string *param_1,int param_2,
          int param_3,string *param_4,int param_5,int param_6)

{
  void *__ptr;
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  FILE *__s;
  size_t sVar5;
  int *piVar6;
  uint *__s_00;
  long lVar7;
  undefined8 uVar8;
  uint *puVar9;
  uint *puVar10;
  char *pcVar11;
  char *pcVar12;
  long in_FS_OFFSET;
  byte bVar13;
  undefined1 local_1368 [256];
  int local_1268;
  int local_1264;
  int local_1260;
  int local_125c;
  int local_1258;
  char local_1254 [264];
  int local_114c;
  undefined4 local_1148;
  undefined4 local_1144;
  undefined1 local_1140 [4088];
  uint local_148;
  undefined2 auStack_144 [130];
  long local_40;
  
  bVar13 = 0;
  __s_00 = &local_148;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  puVar10 = __s_00;
  for (lVar7 = 0x1f; lVar7 != 0; lVar7 = lVar7 + -1) {
    puVar10[0] = 0;
    puVar10[1] = 0;
    puVar10 = puVar10 + 2;
  }
  *puVar10 = 0;
  *(undefined2 *)(puVar10 + 1) = 0;
  if (g_debuglogout == '\0') {
LAB_0065ff22:
    if (_g_m_pcAccAauto == 0) goto LAB_0066005b;
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x2c,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
               ,0x43,"navigationNextTurnCallback","%s FUNCTION:%s\tLINE:%d\t road = %s\n",
               "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback",
               "navigationNextTurnCallback",0x43);
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x2c,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                 ,0x45,"navigationNextTurnCallback","%s FUNCTION:%s\tLINE:%d\t turnSide = %d\n",
                 "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback",
                 "navigationNextTurnCallback",0x45);
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2c,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                   ,0x47,"navigationNextTurnCallback","%s FUNCTION:%s\tLINE:%d\t event = %d\n",
                   "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback",
                   "navigationNextTurnCallback",0x47);
        if (g_debuglogout == '\0') goto LAB_006603fc;
        AudioLogOutStr_forSP
                  (g_context_debug,0x2c,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                   ,0x49,"navigationNextTurnCallback","%s FUNCTION:%s\tLINE:%d\t turnAngle = %d\n",
                   "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback",
                   "navigationNextTurnCallback",0x49);
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x2c,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                     ,0x4b,"navigationNextTurnCallback",
                     "%s FUNCTION:%s\tLINE:%d\t turnNumber = %d\n",
                     "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback"
                     ,"navigationNextTurnCallback",0x4b);
          goto LAB_00660371;
        }
      }
      goto LAB_0065ff22;
    }
LAB_00660371:
    if ((g_debuglogout == '\0') ||
       (AudioLogOutStr_forSP
                  (g_context_debug,0x2c,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                   ,0x4f,"navigationNextTurnCallback",
                   "%s FUNCTION:%s\tLINE:%d\t image length = %d\n",
                   "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback",
                   "navigationNextTurnCallback",0x4f), g_debuglogout == '\0')) goto LAB_0065ff22;
    AudioLogOutStr_forSP
              (g_context_debug,0x2c,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
               ,0x51,"navigationNextTurnCallback","%s FUNCTION:%s\tLINE:%d\t\n",
               "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback",
               "navigationNextTurnCallback",0x51);
LAB_006603fc:
    if (_g_m_pcAccAauto == 0) {
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2c,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                   ,0x55,"navigationNextTurnCallback","%s _g_m_pcAccAauto NULL ERR",
                   "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback")
        ;
      }
      goto LAB_0066005b;
    }
  }
  if (*(long *)(_g_m_pcAccAauto + 8) == 0) {
    if (g_debuglogout == '\0') goto LAB_0066005b;
    uVar8 = 0x5b;
    pcVar11 = "%s _m_pEvtMng NULL ERR";
  }
  else {
    memset(local_1368,0,0x220);
    memcpy(local_1368,*(void **)param_1,*(long *)(param_1 + 8) + 1);
    local_1258 = param_6;
    local_1260 = (int)*(undefined8 *)(param_4 + 8);
    local_1268 = param_2;
    local_1264 = param_3;
    local_125c = param_5;
    if (0 < local_1260) {
      __ptr = *(void **)param_4;
      sprintf((char *)__s_00,"%s%d","/tmp/naviImage",(ulong)(uint)(DAT_00999198 % 2));
      puVar10 = __s_00;
      do {
        puVar9 = puVar10;
        uVar2 = *puVar9 + 0xfefefeff & ~*puVar9;
        uVar3 = uVar2 & 0x80808080;
        puVar10 = puVar9 + 1;
      } while (uVar3 == 0);
      if ((uVar2 & 0x8080) == 0) {
        puVar10 = (uint *)((long)puVar9 + 6);
        uVar3 = uVar3 >> 0x10;
      }
      pcVar11 = (char *)((long)puVar10 +
                        ((-3 - (ulong)CARRY1((byte)uVar3,(byte)uVar3)) - (long)__s_00));
      if ((char *)0xfd < pcVar11) {
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x2c,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                     ,0x72,"navigationNextTurnCallback","%s FUNCTION:%s\tLINE:%d filename:%s\t\n",
                     "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback"
                     ,"navigationNextTurnCallback",0x72,__s_00);
        }
        uVar8 = 0x73;
        pcVar11 = 
        "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback filename:%s\n"
        ;
LAB_0066003d:
        AudioLogOutStr_forSP
                  (g_mm_context_debug,0x2c,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                   ,uVar8,"navigationNextTurnCallback",pcVar11,__s_00);
        goto LAB_0066005b;
      }
      pcVar12 = local_1254;
      for (lVar7 = 0x1f; lVar7 != 0; lVar7 = lVar7 + -1) {
        pcVar12[0] = '\0';
        pcVar12[1] = '\0';
        pcVar12[2] = '\0';
        pcVar12[3] = '\0';
        pcVar12[4] = '\0';
        pcVar12[5] = '\0';
        pcVar12[6] = '\0';
        pcVar12[7] = '\0';
        pcVar12 = pcVar12 + (ulong)bVar13 * -0x10 + 8;
      }
      pcVar12[0] = '\0';
      pcVar12[1] = '\0';
      pcVar12[2] = '\0';
      pcVar12[3] = '\0';
      pcVar12[4] = '\0';
      pcVar12[5] = '\0';
      strncpy(local_1254,(char *)__s_00,(size_t)pcVar11);
      iVar1 = DAT_00999198;
      iVar4 = DAT_00999198 + 1;
      local_114c = DAT_00999198;
      if (999 < iVar4) {
        iVar4 = 0;
      }
      DAT_00999198 = iVar4;
      __s = fopen((char *)__s_00,"w");
      if (g_debuglogout == '\0') {
        if (__s == (FILE *)0x0) {
LAB_006605d8:
          piVar6 = __errno_location();
LAB_006605ad:
          __s_00 = (uint *)strerror(*piVar6);
          uVar8 = 0x85;
          pcVar11 = 
          "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback ERR:%s\n";
          goto LAB_0066003d;
        }
      }
      else {
        AudioLogOutStr_forSP
                  (g_context_debug,0x2c,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                   ,0x81,"navigationNextTurnCallback","%s i4sendId = %d, filename = %s\n",
                   "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback",
                   iVar1,__s_00);
        if (__s == (FILE *)0x0) {
          if (g_debuglogout == '\0') goto LAB_006605d8;
          piVar6 = __errno_location();
          AudioLogOutStr_forSP
                    (g_context_debug,0x2c,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                     ,0x84,"navigationNextTurnCallback","%s errno:%d\n",
                     "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback"
                     ,*piVar6);
          goto LAB_006605ad;
        }
      }
      sVar5 = fwrite(__ptr,*(size_t *)(param_4 + 8),1,__s);
      if ((int)sVar5 != 1) {
        if (g_debuglogout == '\0') {
          piVar6 = __errno_location();
        }
        else {
          piVar6 = __errno_location();
          AudioLogOutStr_forSP
                    (g_context_debug,0x2c,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                     ,0x8c,"navigationNextTurnCallback","%s errno:%d\n",
                     "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback"
                     ,*piVar6);
        }
        pcVar11 = strerror(*piVar6);
        AudioLogOutStr_forSP
                  (g_mm_context_debug,0x2c,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                   ,0x8d,"navigationNextTurnCallback",
                   "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback ERR:%s\n"
                   ,pcVar11);
      }
      fclose(__s);
    }
    memset(&local_1148,0,0xff8);
    memcpy(local_1140,local_1368,0x220);
    local_1144 = 0x220;
    local_1148 = 0x17;
    (**(code **)(**(long **)(_g_m_pcAccAauto + 8) + 0x30))
              (*(long **)(_g_m_pcAccAauto + 8),4,&local_1148,0xff8,0);
    if (g_debuglogout == '\0') goto LAB_0066005b;
    uVar8 = 0x9e;
    pcVar11 = "%s END";
  }
  AudioLogOutStr_forSP
            (g_context_debug,0x2c,
             "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
             ,uVar8,"navigationNextTurnCallback",pcVar11,
             "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationNextTurnCallback");
LAB_0066005b:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

