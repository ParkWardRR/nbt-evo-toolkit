// setupCallback @ 00659470
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditVideoSinkCallbacks::setupCallback(int) */

void __thiscall
adit::aauto::CAndroidautoAccessorAautoAditVideoSinkCallbacks::setupCallback
          (CAndroidautoAccessorAautoAditVideoSinkCallbacks *this,int param_1)

{
  long lVar1;
  CAndroidautoStateMachine *this_00;
  undefined4 in_register_00000034;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x28,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditVideoSinkCallbacks.cpp"
               ,0x25,"setupCallback","%s START Step 6 inMediaCodecType=%d\n",
               "CAndroidautoAccessorAautoAditVideoSinkCallbacks::setupCallback",
               CONCAT44(in_register_00000034,param_1));
  }
  this_00 = (CAndroidautoStateMachine *)CAndroidautoScreenStateMachine::GetInstance();
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CAndroidautoStateMachine::ExecNotify(this_00,0x10);
  return;
}

