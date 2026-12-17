// SwitchDevice @ 00647260
// why: caller-of:startAoap | name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAauto::SwitchDevice(t_usbDeviceInformation) */

undefined8 __thiscall
CAndroidautoAccessorAauto::SwitchDevice
          (CAndroidautoAccessorAauto *this,t_usbDeviceInformation *param_2)

{
  long lVar1;
  char cVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x11d,"SwitchDevice","%s START Step 1","CAndroidautoAccessorAauto::SwitchDevice");
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x11e,"SwitchDevice","%s version refactor_50","CAndroidautoAccessorAauto::");
    }
  }
  cVar2 = startAoap(this,param_2);
  if (g_debuglogout == '\0') {
    uVar3 = 0;
    if (cVar2 != '\0') goto LAB_006472ad;
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x122,"SwitchDevice","%s call ~AoapDevice","CAndroidautoAccessorAauto::SwitchDevice"
              );
    if (cVar2 != '\0') {
      if (g_debuglogout == '\0') {
        uVar3 = 0;
      }
      else {
        AudioLogOutStr_forSP
                  (g_context_debug,0x21,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                   ,0x129,"SwitchDevice","%s END","CAndroidautoAccessorAauto::SwitchDevice");
        uVar3 = 0;
      }
      goto LAB_006472ad;
    }
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x126,"SwitchDevice","%s ERR","CAndroidautoAccessorAauto::SwitchDevice");
    }
  }
  uVar3 = 0xffffffff;
LAB_006472ad:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

