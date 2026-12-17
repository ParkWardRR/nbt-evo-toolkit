// playbackStopCallback @ 00659620
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditVideoSinkCallbacks::playbackStopCallback() */

void adit::aauto::CAndroidautoAccessorAautoAditVideoSinkCallbacks::playbackStopCallback(void)

{
  long lVar1;
  CAndroidautoStateMachine *this;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x28,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditVideoSinkCallbacks.cpp"
               ,0x47,"playbackStopCallback","%s START Step v",
               "CAndroidautoAccessorAautoAditVideoSinkCallbacks::playbackStopCallback");
  }
  this = (CAndroidautoStateMachine *)CAndroidautoScreenStateMachine::GetInstance();
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CAndroidautoStateMachine::ExecNotify(this,0xc);
  return;
}

