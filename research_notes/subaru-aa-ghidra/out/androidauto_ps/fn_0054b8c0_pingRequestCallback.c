// pingRequestCallback @ 0054b8c0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::pingRequestCallback(long, bool) */

void __thiscall
CAndroidautoAccessorAautoControllerCallbacks::pingRequestCallback
          (CAndroidautoAccessorAautoControllerCallbacks *this,long param_1,bool param_2)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debug_printf_loop != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x97,"pingRequestCallback","%s timestamp = [%lld] bugReport = [%d]",
               "pingRequestCallback",param_1,param_2);
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

