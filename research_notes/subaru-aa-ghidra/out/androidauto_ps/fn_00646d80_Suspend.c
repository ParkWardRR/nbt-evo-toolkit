// Suspend @ 00646d80
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAauto::Suspend() */

undefined8 CAndroidautoAccessorAauto::Suspend(void)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0xe8,"Suspend","%s START","CAndroidautoAccessorAauto::Suspend");
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0xea,"Suspend","%s END","CAndroidautoAccessorAauto::Suspend");
    }
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

