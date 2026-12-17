// navigationStatusCallback @ 0065fce0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationStatusCallback(int) */

void __thiscall
CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationStatusCallback
          (CAndroidautoAccessorAautoNavigationStatusCallbacks *this,int param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined4 in_register_00000034;
  undefined8 uVar3;
  char *pcVar4;
  long in_FS_OFFSET;
  undefined4 local_1028;
  undefined4 local_1024;
  int local_1020;
  long local_30;
  
  uVar3 = CONCAT44(in_register_00000034,param_1);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
    if ((_g_m_pcAccAauto == 0) || (*(long *)(_g_m_pcAccAauto + 8) == 0)) goto LAB_0065fd6f;
LAB_0065fd2c:
    lVar1 = _g_m_pcAccAauto;
    memset(&local_1028,0,0xff8);
    local_1028 = 0x14;
    local_1024 = 4;
    local_1020 = param_1;
    (**(code **)(**(long **)(lVar1 + 8) + 0x30))(*(long **)(lVar1 + 8),4,&local_1028,0xff8,0);
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x2c,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
                 ,0x39,"navigationStatusCallback","%s END",
                 "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationStatusCallback");
    }
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x2c,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
               ,0x20,"navigationStatusCallback","%s status = %d\n",
               "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationStatusCallback",uVar3)
    ;
    if (_g_m_pcAccAauto == 0) {
      if (g_debuglogout == '\0') goto LAB_0065fd6f;
      uVar2 = 0x23;
      pcVar4 = "%s _g_m_pcAccAauto NULL ERR";
    }
    else {
      if (*(long *)(_g_m_pcAccAauto + 8) != 0) goto LAB_0065fd2c;
      if (g_debuglogout == '\0') goto LAB_0065fd6f;
      uVar2 = 0x29;
      pcVar4 = "%s _m_pEvtMng NULL ERR";
    }
    AudioLogOutStr_forSP
              (g_context_debug,0x2c,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoNavigationStatusCallbacks.cpp"
               ,uVar2,"navigationStatusCallback",pcVar4,
               "CAndroidautoAccessorAautoNavigationStatusCallbacks::navigationStatusCallback",uVar3)
    ;
  }
LAB_0065fd6f:
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

