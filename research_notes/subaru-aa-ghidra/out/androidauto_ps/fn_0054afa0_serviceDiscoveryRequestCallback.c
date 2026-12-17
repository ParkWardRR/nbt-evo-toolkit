// serviceDiscoveryRequestCallback @ 0054afa0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::serviceDiscoveryRequestCallback(std::__cxx11::string
   const&, std::__cxx11::string const&, std::__cxx11::string const&, std::__cxx11::string const&,
   std::__cxx11::string const&) */

void CAndroidautoAccessorAautoControllerCallbacks::serviceDiscoveryRequestCallback
               (string *param_1,string *param_2,string *param_3,string *param_4,string *param_5)

{
  long lVar1;
  CAndroidautoStateMachine *this;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x75,"serviceDiscoveryRequestCallback","%s START Step 4",
               "CAndroidautoAccessorAautoControllerCallbacks::serviceDiscoveryRequestCallback");
  }
  this = (CAndroidautoStateMachine *)CAndroidautoUsbStateMachine::GetInstance();
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CAndroidautoStateMachine::ExecNotify(this,6);
  return;
}

