// onPairingRequest @ 0065f030
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoBluetoothCallbacks::onPairingRequest(std::__cxx11::string const&, int)
    */

void __thiscall
CAndroidautoAccessorAautoBluetoothCallbacks::onPairingRequest
          (CAndroidautoAccessorAautoBluetoothCallbacks *this,string *param_1,int param_2)

{
  ulong uVar1;
  long lVar2;
  char *pcVar3;
  ulong *__dest;
  CAndroidautoStateMachine *this_00;
  undefined1 *__src;
  long in_FS_OFFSET;
  ulong local_1060;
  ulong *local_1058;
  ulong local_1050;
  ulong local_1048 [2];
  undefined4 local_1038;
  int local_1034;
  int local_1030;
  undefined1 local_102c [4076];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
    if (_g_m_pCAndroidautoAccessor == 0) goto LAB_0065f0b3;
LAB_0065f074:
    if (*(long *)(_g_m_pCAndroidautoAccessor + 0x10) == 0) {
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x29,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoBluetoothCallbacks.cpp"
                   ,0x36,"onPairingRequest","%s _m_pEvtMng NULL ERR",
                   "CAndroidautoAccessorAautoBluetoothCallbacks::onPairingRequest");
      }
      goto LAB_0065f0b3;
    }
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x29,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoBluetoothCallbacks.cpp"
               ,0x2b,"onPairingRequest","%s FUNCTION:%s\tLINE:%d\t phoneAddress = %s\n",
               "CAndroidautoAccessorAautoBluetoothCallbacks::onPairingRequest","onPairingRequest",
               0x2b,*(undefined8 *)param_1);
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x29,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoBluetoothCallbacks.cpp"
                 ,0x2d,"onPairingRequest","%s FUNCTION:%s\tLINE:%d\t pairingMethod = %d\n",
                 "CAndroidautoAccessorAautoBluetoothCallbacks::onPairingRequest","onPairingRequest",
                 0x2d,param_2);
      if (_g_m_pCAndroidautoAccessor == 0) {
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x29,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoBluetoothCallbacks.cpp"
                     ,0x30,"onPairingRequest","%s _g_m_pCAndroidautoAccessor NULL ERR",
                     "CAndroidautoAccessorAautoBluetoothCallbacks::onPairingRequest");
        }
        goto LAB_0065f0b3;
      }
      goto LAB_0065f074;
    }
    if ((_g_m_pCAndroidautoAccessor == 0) || (*(long *)(_g_m_pCAndroidautoAccessor + 0x10) == 0))
    goto LAB_0065f0b3;
  }
  memset(&local_1038,0,0xff8);
  uVar1 = *(ulong *)(param_1 + 8);
  if (uVar1 == 0) {
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x29,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoBluetoothCallbacks.cpp"
                 ,0x3d,"onPairingRequest","%s FUNCTION:%s\tLINE:%d\t phoneAddress err\n",
                 "CAndroidautoAccessorAautoBluetoothCallbacks::onPairingRequest","onPairingRequest",
                 0x3d);
    }
    goto LAB_0065f0b3;
  }
  __src = *(undefined1 **)param_1;
  local_1058 = local_1048;
  if ((__src + uVar1 != (undefined1 *)0x0) && (__src == (undefined1 *)0x0)) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1060 = uVar1;
  if (uVar1 < 0x10) {
    __dest = local_1048;
    if (uVar1 != 1) goto LAB_0065f219;
    local_1048[0] = CONCAT71(local_1048[0]._1_7_,*__src);
  }
  else {
    __dest = (ulong *)std::__cxx11::string::_M_create((ulong *)&local_1058,(ulong)&local_1060);
    local_1048[0] = local_1060;
    local_1058 = __dest;
LAB_0065f219:
    memcpy(__dest,__src,uVar1);
    __dest = local_1058;
  }
  uVar1 = local_1060;
  local_1050 = local_1060;
  *(undefined1 *)((long)__dest + local_1060) = 0;
  local_1060._0_1_ = 0x3a;
  lVar2 = std::
          __remove_if<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__ops::_Iter_equals_val<char_const>>
                    (local_1058,(long)local_1058 + uVar1,&local_1060);
                    /* try { // try from 0065f290 to 0065f2d2 has its CatchHandler @ 0065f53f */
  std::__cxx11::string::_M_erase((ulong)&local_1058,lVar2 - (long)local_1058);
  local_1060 = CONCAT71(local_1060._1_7_,0x2d);
  lVar2 = std::
          __remove_if<__gnu_cxx::__normal_iterator<char*,std::__cxx11::string>,__gnu_cxx::__ops::_Iter_equals_val<char_const>>
                    (local_1058,(long)local_1058 + local_1050,&local_1060);
  std::__cxx11::string::_M_erase((ulong)&local_1058,lVar2 - (long)local_1058);
  if (g_debuglogout == '\0') {
    local_1034 = (int)local_1050 + 5;
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x29,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoBluetoothCallbacks.cpp"
               ,0x46,"onPairingRequest","%s str = %s\n",
               "CAndroidautoAccessorAautoBluetoothCallbacks::onPairingRequest",local_1058);
    local_1034 = (int)local_1050 + 5;
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x29,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoBluetoothCallbacks.cpp"
                 ,0x4e,"onPairingRequest","%s sTransData.m_i4DatSize is out of %d",
                 "CAndroidautoAccessorAautoBluetoothCallbacks::onPairingRequest",
                 (int)local_1050 + -0xfeb);
    }
  }
  local_1030 = param_2;
  memcpy(local_102c,local_1058,local_1050 + 1);
  local_1038 = 1;
  pcVar3 = getenv("SPAA_ONPAIRINGOFF");
  if (pcVar3 == (char *)0x0) {
    this_00 = (CAndroidautoStateMachine *)CAndroidautoBtStateMachine::GetInstance();
    CAndroidautoStateMachine::ExecNotify(this_00,&local_1038,0xff8);
  }
  if (g_debuglogout != '\0') {
                    /* try { // try from 0065f464 to 0065f534 has its CatchHandler @ 0065f53f */
    AudioLogOutStr_forSP
              (g_context_debug,0x29,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoBluetoothCallbacks.cpp"
               ,0x5a,"onPairingRequest","%s END",
               "CAndroidautoAccessorAautoBluetoothCallbacks::onPairingRequest");
  }
  if (local_1058 != local_1048) {
    operator_delete(local_1058);
  }
LAB_0065f0b3:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

