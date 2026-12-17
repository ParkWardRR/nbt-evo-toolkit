// GetInstance @ 00646820
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAauto::GetInstance() */

CAndroidautoAccessorAauto * CAndroidautoAccessorAauto::GetInstance(void)

{
  long lVar1;
  CAndroidautoAccessorAauto *this;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
    if (_m_pcAccAauto != (CAndroidautoAccessorAauto *)0x0) goto LAB_0064685c;
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x7f,"GetInstance","%s START","CAndroidautoAccessorAauto::GetInstance");
    if (_m_pcAccAauto != (CAndroidautoAccessorAauto *)0x0) {
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x21,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                   ,0x86,"GetInstance","%s END","CAndroidautoAccessorAauto::GetInstance");
      }
      goto LAB_0064685c;
    }
  }
  this = operator_new(0x248);
                    /* try { // try from 00646920 to 00646924 has its CatchHandler @ 00646980 */
  CAndroidautoAccessorAauto(this);
  _m_pcAccAauto = this;
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x83,"GetInstance","%s END Create Successfully",
               "CAndroidautoAccessorAauto::GetInstance");
  }
LAB_0064685c:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return _m_pcAccAauto;
}

