// ackCallback @ 0065f8a0
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditAudioSourceCallbacks::ackCallback(int, unsigned int) */

void __thiscall
adit::aauto::CAndroidautoAccessorAautoAditAudioSourceCallbacks::ackCallback
          (CAndroidautoAccessorAautoAditAudioSourceCallbacks *this,int param_1,uint param_2)

{
  long lVar1;
  undefined4 in_register_00000034;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x26,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSourceCallbacks.cpp"
               ,0x20,"ackCallback","%s FUNCTION:%s\tLINE:%d\tsessionId=%d\n",
               "CAndroidautoAccessorAautoAditAudioSourceCallbacks::ackCallback","ackCallback",0x20,
               CONCAT44(in_register_00000034,param_1));
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x26,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoAditAudioSourceCallbacks.cpp"
                 ,0x22,"ackCallback","%s FUNCTION:%s\tLINE:%d\tack=%d\n",
                 "CAndroidautoAccessorAautoAditAudioSourceCallbacks::ackCallback","ackCallback",0x22
                 ,param_2);
    }
  }
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

