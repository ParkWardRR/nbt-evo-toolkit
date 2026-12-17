// phoneStatusCallback @ 0065ec90
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoPhoneStatusCallbacks::phoneStatusCallback(PhoneStatusStruct const&) */

void __thiscall
CAndroidautoAccessorAautoPhoneStatusCallbacks::phoneStatusCallback
          (CAndroidautoAccessorAautoPhoneStatusCallbacks *this,PhoneStatusStruct *param_1)

{
  CAndroidautoStateMachine *this_00;
  undefined8 uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  long in_FS_OFFSET;
  undefined4 local_1018;
  undefined4 local_1014;
  undefined4 local_1010;
  long local_20;
  
  puVar2 = *(undefined4 **)param_1;
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  if (puVar2 == (undefined4 *)0x0) {
    if (g_debuglogout == '\0') goto LAB_0065ed0a;
    uVar1 = 0x26;
    pcVar3 = "%s ERROR";
  }
  else {
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x29,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoPhoneStatusCallbacks.cpp"
                 ,0x29,"phoneStatusCallback","%s state = %d","",*puVar2);
      puVar2 = *(undefined4 **)param_1;
    }
    memset(&local_1018,0,0xff8);
    local_1014 = 4;
    local_1010 = *puVar2;
    local_1018 = 0x23;
    this_00 = (CAndroidautoStateMachine *)CAndroidautoAudioStateMachine::GetInstance();
    CAndroidautoStateMachine::ExecNotify(this_00,&local_1018,0xff8);
    if (g_debuglogout == '\0') goto LAB_0065ed0a;
    uVar1 = 0x34;
    pcVar3 = "%s END";
  }
  AudioLogOutStr_forSP
            (g_context_debug,0x29,
             "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoPhoneStatusCallbacks.cpp"
             ,uVar1,"phoneStatusCallback",pcVar3,"");
LAB_0065ed0a:
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

