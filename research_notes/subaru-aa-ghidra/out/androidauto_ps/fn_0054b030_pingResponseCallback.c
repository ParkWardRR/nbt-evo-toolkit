// pingResponseCallback @ 0054b030
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::pingResponseCallback(long) */

void __thiscall
CAndroidautoAccessorAautoControllerCallbacks::pingResponseCallback
          (CAndroidautoAccessorAautoControllerCallbacks *this,long param_1)

{
  long lVar1;
  CAndroidautoStateMachine *this_00;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debug_printf_loop != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x9e,"pingResponseCallback","%s timestamp = [%lld]","pingResponseCallback",param_1);
  }
  this_00 = (CAndroidautoStateMachine *)CAndroidautoUsbStateMachine::GetInstance();
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CAndroidautoStateMachine::ExecNotify(this_00,0x14);
  return;
}

