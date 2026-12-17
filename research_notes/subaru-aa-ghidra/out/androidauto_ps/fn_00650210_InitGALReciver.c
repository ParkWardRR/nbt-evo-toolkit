// InitGALReciver @ 00650210
// why: name:InitGALReciver | seed:InitGALReciver


/* Session::InitGALReciver(t_usbDeviceInformation&) */

undefined4 __thiscall Session::InitGALReciver(Session *this,t_usbDeviceInformation *param_1)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 extraout_RDX;
  undefined8 uVar6;
  undefined8 extraout_RDX_00;
  undefined8 extraout_RDX_01;
  undefined8 extraout_RDX_02;
  long in_FS_OFFSET;
  bool bVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined1 *local_88;
  char *local_80;
  undefined1 auStack_78 [16];
  undefined1 *local_68 [2];
  undefined1 local_58 [24];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x224,"InitGALReciver","%s START","");
  }
  if (*(shared_ptr **)(this + 0xa8) == (shared_ptr *)0x0) {
LAB_006505c9:
    uVar3 = 0xffffffff;
    goto LAB_0065027f;
  }
  bVar1 = GalReceiver::init(*(shared_ptr **)(this + 0xa8));
  if (g_debuglogout == '\0') {
    if (bVar1 != 0) {
LAB_006502a8:
      cVar2 = AuthenticatorSetup(this);
      if (cVar2 == '\0') {
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x21,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                     ,0x238,"InitGALReciver","%s AuthenticatorSetup error","");
        }
        goto LAB_006505c9;
      }
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x21,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                   ,0x23d,"InitGALReciver","%s call setIdentityInfo %s %s %s %s"," sysT","SUBARU",
                   *(undefined8 *)(param_1 + 0xb8),*(undefined8 *)(param_1 + 0xd8),
                   *(undefined8 *)(param_1 + 0xf8));
      }
      FUN_00646380(local_68,"SUBARU");
      lVar5 = *(long *)(this + 0xa8);
                    /* try { // try from 00650303 to 0065033e has its CatchHandler @ 006509e5 */
      std::__cxx11::string::_M_assign((string *)(lVar5 + 0x1988));
      std::__cxx11::string::_M_assign((string *)(lVar5 + 0x19a8));
      std::__cxx11::string::_M_assign((string *)(lVar5 + 0x19c8));
      std::__cxx11::string::_M_assign((string *)(lVar5 + 0x19e8));
      if (local_68[0] != local_58) {
        operator_delete(local_68[0]);
      }
      uVar8 = 0x650364;
      FUN_00646380(&local_88);
      if (G_u1grade == '\x02') {
        std::__cxx11::string::_M_replace((ulong)&local_88,0,local_80,0x737f38);
        uVar6 = extraout_RDX_02;
      }
      else if (G_u1grade == '\x03') {
                    /* try { // try from 00650866 to 006509d8 has its CatchHandler @ 00650a26 */
        std::__cxx11::string::_M_replace((ulong)&local_88,0,local_80,0x737f60);
        uVar6 = extraout_RDX_01;
      }
      else if (G_u1grade == '\x01') {
        std::__cxx11::string::_M_replace((ulong)&local_88,0,local_80,0x737f10);
        uVar6 = extraout_RDX_00;
      }
      else {
        uVar6 = extraout_RDX;
        if (g_debuglogout != '\0') {
          uVar6 = uVar8;
          AudioLogOutStr_forSP
                    (g_context_debug,0x21,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                     ,0x24f,"InitGALReciver","%s G_u1grade err","");
        }
      }
                    /* try { // try from 006503b6 to 006503ba has its CatchHandler @ 00650a26 */
      FUN_00646380(local_68,"DENSO",uVar6);
      lVar5 = *(long *)(this + 0xa8);
                    /* try { // try from 006503cc to 00650401 has its CatchHandler @ 00650a02 */
      std::__cxx11::string::_M_assign((string *)(lVar5 + 0x1a08));
      std::__cxx11::string::_M_assign((string *)(lVar5 + 0x1a28));
      std::__cxx11::string::_M_assign((string *)(lVar5 + 0x1a48));
      std::__cxx11::string::_M_assign((string *)(lVar5 + 0x1a68));
      if (local_68[0] != local_58) {
        operator_delete(local_68[0]);
      }
      if (g_debuglogout == '\0') {
        if (param_1[0x119] == (t_usbDeviceInformation)0x0) {
LAB_00650640:
          uVar3 = 1;
          goto LAB_00650646;
        }
        uVar3 = 0;
      }
      else {
        AudioLogOutStr_forSP
                  (g_context_debug,0x21,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                   ,0x256,"InitGALReciver","%s call setHeadUnitInfo %s %s %s %s","sysT","DENSO",
                   local_88,*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x70));
        if (param_1[0x119] == (t_usbDeviceInformation)0x0) goto LAB_00650640;
        uVar3 = 0;
        if (param_1[0x119] != (t_usbDeviceInformation)0x1) {
          if (g_debuglogout == '\0') goto LAB_00650438;
          AudioLogOutStr_forSP
                    (g_context_debug,0x21,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                     ,0x269,"InitGALReciver","%s default","");
          uVar3 = 0;
        }
LAB_00650646:
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x21,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                     ,0x26e,"InitGALReciver","%s setDriverPosition %d"," sysT",uVar3);
        }
      }
LAB_00650438:
      *(undefined4 *)(*(long *)(this + 0xa8) + 0x1a88) = uVar3;
                    /* try { // try from 00650449 to 0065044d has its CatchHandler @ 00650a26 */
      uVar4 = GetTimerStamp();
      cVar2 = g_debuglogout;
      uVar4 = uVar4 / 1000;
      if (uVar4 == 0) {
        AudioLogOutStr_forSP
                  (g_mm_context_debug,0x21,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                   ,0x280,"InitGALReciver","GetTimerStamp error");
        uVar3 = 0xfffffffd;
      }
      else {
        if (g_debuglogout == '\0') {
          lVar5 = *(long *)(this + 0xa8);
          bVar7 = G_u1grade == '\x03';
          *(ulong *)(lVar5 + 0x1ab8) = uVar4;
          *(undefined1 *)(lVar5 + 0x1ab0) = 1;
          if (bVar7) goto LAB_00650990;
LAB_006504a3:
          *(undefined4 *)(lVar5 + 0x1a8c) = 7;
        }
        else {
          uVar9 = uVar4;
          AudioLogOutStr_forSP
                    (g_context_debug,0x21,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                     ,0x284,"InitGALReciver","%s setCertificateVerificationTime %d"," sysT",uVar4);
          cVar2 = g_debuglogout;
          bVar7 = G_u1grade != '\x03';
          lVar5 = *(long *)(this + 0xa8);
          *(ulong *)(lVar5 + 0x1ab8) = uVar4;
          *(undefined1 *)(lVar5 + 0x1ab0) = 1;
          if (bVar7) {
            if (cVar2 != '\0') {
              AudioLogOutStr_forSP
                        (g_context_debug,0x21,
                         "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                         ,0x292,"InitGALReciver",
                         "%s setSessionConfiguration/High or Middle UI_CONFIG_HIDE_CLOCK | UI_CONFIG_HIDE_PHONE_SIGNAL | UI_CONFIG_HIDE_BATTERY_LEVEL"
                         ," sysT",uVar9);
              lVar5 = *(long *)(this + 0xa8);
              cVar2 = g_debuglogout;
            }
            goto LAB_006504a3;
          }
          if (cVar2 != '\0') {
            AudioLogOutStr_forSP
                      (g_context_debug,0x21,
                       "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                       ,0x28d,"InitGALReciver","%s call GalReceiver setSessionConfiguration/Base",
                       " sysT",uVar9);
            lVar5 = *(long *)(this + 0xa8);
            cVar2 = g_debuglogout;
          }
LAB_00650990:
          *(undefined4 *)(lVar5 + 0x1a8c) = 0;
        }
        if (cVar2 != '\0') {
                    /* try { // try from 0065060c to 0065078c has its CatchHandler @ 00650a26 */
          AudioLogOutStr_forSP
                    (g_context_debug,0x21,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                     ,0x29a,"InitGALReciver","%s END","");
        }
        uVar3 = 0;
      }
      if (local_88 != auStack_78) {
        operator_delete(local_88);
      }
      goto LAB_0065027f;
    }
  }
  else {
    uVar4 = (ulong)bVar1;
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x22c,"InitGALReciver","%s GalReceiver init result=%d"," sysT",uVar4);
    if (bVar1 != 0) goto LAB_006502a8;
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x230,"InitGALReciver","%s init err","",uVar4);
    }
  }
  uVar3 = 0xfffffffc;
LAB_0065027f:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

