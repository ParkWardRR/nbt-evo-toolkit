// Initialize @ 00646aa0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAauto::Initialize(AFW::IEventManager*) */

undefined8 __thiscall
CAndroidautoAccessorAauto::Initialize(CAndroidautoAccessorAauto *this,IEventManager *param_1)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long in_FS_OFFSET;
  undefined8 uVar4;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0xa8,"Initialize","%s START","CAndroidautoAccessorAauto::Initialize");
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0xa9,"Initialize","%s version refactor_50","CAndroidautoAccessorAauto::");
    }
  }
  _g_m_pcAccAauto = this;
  adit::aauto::GstreamerEntryPoint
            ((_func_bool_char_ptr_FactoryImplementationType__func_void_ptr_ptr *)0x0);
  adit::aauto::AlsaEntryPoint
            ((_func_bool_char_ptr_FactoryImplementationType__func_void_ptr_ptr *)0x0);
  adit::aauto::WaylandEntryPoint
            ((_func_bool_char_ptr_FactoryImplementationType__func_void_ptr_ptr *)0x0);
  if (param_1 == (IEventManager *)0x0) {
    if (g_debuglogout != '\0') {
      uVar3 = 0xbc;
      uVar4 = 0xbc;
LAB_00646c7e:
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,uVar3,"Initialize","%s FUNCTION:%s\tLINE:%d\n",
                 "CAndroidautoAccessorAauto::Initialize","Initialize",uVar4);
    }
  }
  else {
    *(IEventManager **)(this + 8) = param_1;
    lVar2 = CAndroidautoTimer::GetInstance();
    *(long *)(this + 0x10) = lVar2;
    if (lVar2 != 0) {
      uVar3 = 0;
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x21,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                   ,200,"Initialize","%s END","CAndroidautoAccessorAauto::Initialize");
      }
      goto LAB_00646b17;
    }
    if (g_debuglogout != '\0') {
      uVar3 = 0xc4;
      uVar4 = 0xc4;
      goto LAB_00646c7e;
    }
  }
  uVar3 = 0xffffffff;
LAB_00646b17:
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar3;
}

