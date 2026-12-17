// Terminate @ 00652680
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAauto::Terminate() */

undefined8 __thiscall CAndroidautoAccessorAauto::Terminate(CAndroidautoAccessorAauto *this)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0xfd,"Terminate","%s START","CAndroidautoAccessorAauto::Terminate");
  }
  *(undefined8 *)(this + 0x10) = 0;
  adit::aauto::GstreamerExitPoint();
  adit::aauto::AlsaExitPoint();
  adit::aauto::WaylandExitPoint();
  Stop(this);
  _g_m_pcAccAauto = 0;
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x10b,"Terminate","%s END","CAndroidautoAccessorAauto::Terminate");
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

