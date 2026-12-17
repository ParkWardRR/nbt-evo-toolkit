// unrecoverableErrorCallback @ 0054b2f0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::unrecoverableErrorCallback(MessageStatus) */

void __thiscall
CAndroidautoAccessorAautoControllerCallbacks::unrecoverableErrorCallback
          (undefined8 param_1,undefined8 param_2)

{
  CAndroidautoStateMachine *this;
  long in_FS_OFFSET;
  undefined4 local_1018;
  undefined4 local_1014;
  undefined4 local_1010;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x84,"unrecoverableErrorCallback","%s ERR %d Step 99",
               "CAndroidautoAccessorAautoControllerCallbacks::unrecoverableErrorCallback",param_2);
  }
  memset(&local_1018,0,0xff8);
  local_1018 = 0xb;
  local_1014 = 4;
  local_1010 = (undefined4)param_2;
  this = (CAndroidautoStateMachine *)CAndroidautoUsbStateMachine::GetInstance();
  CAndroidautoStateMachine::ExecNotify(this,&local_1018,0xff8);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

