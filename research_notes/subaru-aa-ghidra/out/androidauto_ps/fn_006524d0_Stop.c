// Stop @ 006524d0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAauto::Stop() */

void __thiscall CAndroidautoAccessorAauto::Stop(CAndroidautoAccessorAauto *this)

{
  long lVar1;
  Session *pSVar2;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  pSVar2 = *(Session **)(this + 0x18);
  if (pSVar2 == (Session *)0x0) {
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x155,&DAT_00739168,"%s FUNCTION:%s\tLINE:%d","CAndroidautoAccessorAauto::Stop",
                 &DAT_00739168,0x155);
    }
  }
  else {
    if (*(long *)(pSVar2 + 0x130) != 0) {
      if (g_debuglogout == '\0') {
        Transport::requestStop();
      }
      else {
        AudioLogOutStr_forSP
                  (g_context_debug,0x21,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                   ,0x15b,&DAT_00739168,"%s call AoapTransport requestStop",
                   "CAndroidautoAccessorAauto::Stop");
        Transport::requestStop();
      }
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x21,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                   ,0x15e,&DAT_00739168,"%s call AoapTransport waitForExit",
                   "CAndroidautoAccessorAauto::Stop");
      }
      Transport::waitForExit();
      pSVar2 = *(Session **)(this + 0x18);
    }
    Session::EndpointShutdown(pSVar2);
    pSVar2 = *(Session **)(this + 0x18);
    if (pSVar2 != (Session *)0x0) {
      Session::~Session(pSVar2);
      operator_delete(pSVar2);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

