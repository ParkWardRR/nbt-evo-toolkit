// notifyErrorCallback @ 0065a110
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia::notifyErrorCallback(adit::aauto::aautoErrorCodes)
    */

void __thiscall
adit::aauto::CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia::notifyErrorCallback
          (undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x25,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia.cpp"
               ,0x82,"notifyErrorCallback","%s FUNCTION:%s\tLINE:%d\tinErrorCode=%d\n",
               "CAndroidautoAccessorAautoAditAudioSinkCallbacksMedia::notifyErrorCallback",
               "notifyErrorCallback",0x82,param_2);
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

