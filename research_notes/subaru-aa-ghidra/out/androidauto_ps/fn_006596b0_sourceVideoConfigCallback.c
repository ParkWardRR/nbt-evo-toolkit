// sourceVideoConfigCallback @ 006596b0
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditVideoSinkCallbacks::sourceVideoConfigCallback(int, int,
   int, int) */

void __thiscall
adit::aauto::CAndroidautoAccessorAautoAditVideoSinkCallbacks::sourceVideoConfigCallback
          (CAndroidautoAccessorAautoAditVideoSinkCallbacks *this,int param_1,int param_2,int param_3
          ,int param_4)

{
  CAndroidautoStateMachine *this_00;
  long in_FS_OFFSET;
  undefined4 local_1028;
  undefined4 local_1024;
  undefined8 local_1020;
  undefined8 uStack_1018;
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x28,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditVideoSinkCallbacks.cpp"
               ,0x52,"sourceVideoConfigCallback","%s Start Step v",
               "CAndroidautoAccessorAautoAditVideoSinkCallbacks::sourceVideoConfigCallback");
  }
  memset(&local_1028,0,0xff8);
  local_1024 = 0x10;
  local_1028 = 9;
  local_1020 = CONCAT44(param_2,param_1);
  uStack_1018 = CONCAT44(param_4,param_3);
  this_00 = (CAndroidautoStateMachine *)CAndroidautoScreenStateMachine::GetInstance();
  CAndroidautoStateMachine::ExecNotify(this_00,&local_1028,0xff8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

