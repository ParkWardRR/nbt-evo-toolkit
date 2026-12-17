// onInputFeedback @ 006554a0
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditInputSourceCallbacks::onInputFeedback(InputFeedback
   const&) */

void adit::aauto::CAndroidautoAccessorAautoAditInputSourceCallbacks::onInputFeedback
               (InputFeedback *param_1)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x27,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditInputSourceCallbacks.cpp"
               ,0x20,"onInputFeedback","%s FUNCTION:%s\tLINE:%d\t inFeedback\n",
               "CAndroidautoAccessorAautoAditInputSourceCallbacks::onInputFeedback",
               "onInputFeedback",0x20);
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

