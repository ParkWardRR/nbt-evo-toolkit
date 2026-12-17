// startAoap @ 00646e50
// why: name:startAoap | seed:startAoap | name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAauto::startAoap(t_usbDeviceInformation&) */

undefined8 __thiscall
CAndroidautoAccessorAauto::startAoap
          (CAndroidautoAccessorAauto *this,t_usbDeviceInformation *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_var;
  long in_FS_OFFSET;
  undefined8 uVar3;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined8 local_c0;
  char *local_b8;
  char *local_b0;
  char *local_a8;
  undefined *local_a0;
  char *local_98;
  char *local_90;
  undefined4 local_88;
  undefined **local_78;
  sem_t local_70;
  undefined4 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (g_debuglogout == '\0') {
    local_88 = 0;
    local_b8 = "Android";
    local_b0 = "Android Auto";
    local_a8 = "Android Auto";
    local_a0 = &DAT_00733d51;
    local_98 = "http://www.bosch.com";
    local_90 = "1234567890";
    local_c8 = *(undefined4 *)param_1;
    local_c4 = *(undefined4 *)(param_1 + 4);
    local_c0 = *(undefined8 *)(param_1 + 8);
  }
  else {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x1e7,"startAoap","%s START","CAndroidautoAccessorAauto::startAoap");
    local_c4 = *(undefined4 *)(param_1 + 4);
    local_88 = 0;
    local_b8 = "Android";
    local_b0 = "Android Auto";
    local_a8 = "Android Auto";
    local_a0 = &DAT_00733d51;
    local_98 = "http://www.bosch.com";
    local_90 = "1234567890";
    local_c8 = *(undefined4 *)param_1;
    local_c0 = *(undefined8 *)(param_1 + 8);
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x1ff,"startAoap","%s vendorId %x","CAndroidautoAccessorAauto::startAoap",local_c8
                );
      if (g_debuglogout != '\0') {
        AudioLogOutStr_forSP
                  (g_context_debug,0x21,
                   "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                   ,0x200,"startAoap","%s productId %x","CAndroidautoAccessorAauto::startAoap",
                   local_c4);
        if (g_debuglogout != '\0') {
          uVar3 = local_c0;
          AudioLogOutStr_forSP
                    (g_context_debug,0x21,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                     ,0x201,"startAoap","%s pSerial %s","CAndroidautoAccessorAauto::startAoap",
                     local_c0);
          if (g_debuglogout != '\0') {
            AudioLogOutStr_forSP
                      (g_context_debug,0x21,
                       "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                       ,0x202,"startAoap","%s call AoapDevice()",
                       "CAndroidautoAccessorAauto::startAoap",uVar3);
          }
        }
      }
    }
  }
  local_50 = 0xffffffff;
  local_78 = &PTR__AoapDevice_0098e0b8;
  sem_init(&local_70,0,0);
  if (g_debuglogout != '\0') {
                    /* try { // try from 00646f5d to 00646f8b has its CatchHandler @ 00647236 */
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x206,"startAoap","%s call switchDevice","CAndroidautoAccessorAauto::startAoap");
  }
  *(undefined4 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x24) = 0;
  iVar1 = adit::aauto::AoapDevice::switchDevice
                    ((aoapDeviceInfo_t *)&local_78,(aoapTransportInfo_t *)&local_c8,(int)this + 0x20
                    );
  if (g_debuglogout != '\0') {
                    /* try { // try from 006471e4 to 00647229 has its CatchHandler @ 00647236 */
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x20b,"startAoap","%s call switchDevice timeout = %d result=%d",
               "CAndroidautoAccessorAauto::startAoap",10000,iVar1);
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x20d,"startAoap","%s result %d","CAndroidautoAccessorAauto::startAoap",iVar1);
    }
  }
  local_78 = &PTR__AoapDevice_0098e0b8;
  sem_post(&local_70);
  iVar2 = sem_destroy(&local_70);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return CONCAT71((int7)(CONCAT44(extraout_var,iVar2) >> 8),iVar1 == 0);
}

