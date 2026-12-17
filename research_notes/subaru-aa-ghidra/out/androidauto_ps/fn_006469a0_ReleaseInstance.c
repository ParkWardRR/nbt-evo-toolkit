// ReleaseInstance @ 006469a0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAauto::ReleaseInstance() */

void CAndroidautoAccessorAauto::ReleaseInstance(void)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
    if (_m_pcAccAauto == (long *)0x0) goto LAB_006469e5;
LAB_006469d2:
    (**(code **)(*_m_pcAccAauto + 8))();
    _m_pcAccAauto = (long *)0x0;
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x93,"ReleaseInstance","%s START","CAndroidautoAccessorAauto::ReleaseInstance");
    if (_m_pcAccAauto != (long *)0x0) goto LAB_006469d2;
  }
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x99,"ReleaseInstance","%s END","CAndroidautoAccessorAauto::ReleaseInstance");
  }
LAB_006469e5:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

