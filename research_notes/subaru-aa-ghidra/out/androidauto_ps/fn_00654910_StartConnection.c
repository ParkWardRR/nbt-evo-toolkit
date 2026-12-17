// StartConnection @ 00654910
// why: addr:0x654910 | caller-of:Session


/* CAndroidautoAccessorAauto::StartConnection(t_usbDeviceInformation) */

int __thiscall
CAndroidautoAccessorAauto::StartConnection(CAndroidautoAccessorAauto *this,undefined4 *param_2)

{
  void *__src;
  long lVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  long lVar5;
  Session *pSVar6;
  AoapTransport *pAVar7;
  int *piVar8;
  ulong uVar9;
  long in_FS_OFFSET;
  int *local_278;
  undefined8 local_270;
  undefined4 local_268;
  undefined4 local_264;
  undefined1 *local_260 [2];
  undefined1 local_250 [16];
  undefined1 *local_240 [2];
  undefined1 local_230 [16];
  undefined1 *local_220 [2];
  undefined1 local_210 [16];
  undefined4 local_200;
  undefined1 *local_1f8 [2];
  undefined1 local_1e8 [16];
  undefined4 local_1d8;
  undefined1 *local_1d0 [2];
  undefined1 local_1c0 [16];
  undefined1 *local_1b0 [2];
  undefined1 local_1a0 [16];
  undefined1 *local_190 [2];
  undefined1 local_180 [16];
  undefined1 *local_170 [2];
  undefined1 local_160 [16];
  undefined1 local_150;
  undefined1 local_14f;
  undefined1 local_14e [254];
  undefined1 local_50;
  undefined1 local_4f;
  undefined1 local_4e;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if ((g_debuglogout != '\0') &&
     (AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x12f,"StartConnection","%s START",""), g_debuglogout != '\0')) {
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x130,"StartConnection","%s version refactor_50","");
  }
  __src = (void *)((long)param_2 + 0x11a);
  *(undefined4 *)(this + 0x28) = *param_2;
  *(undefined4 *)(this + 0x2c) = param_2[1];
  std::__cxx11::string::_M_assign((string *)(this + 0x30));
  std::__cxx11::string::_M_assign((string *)(this + 0x50));
  std::__cxx11::string::_M_assign((string *)(this + 0x70));
  *(undefined4 *)(this + 0x90) = param_2[0x1a];
  std::__cxx11::string::_M_assign((string *)(this + 0x98));
  *(undefined4 *)(this + 0xb8) = param_2[0x24];
  std::__cxx11::string::_M_assign((string *)(this + 0xc0));
  std::__cxx11::string::_M_assign((string *)(this + 0xe0));
  std::__cxx11::string::_M_assign((string *)(this + 0x100));
  std::__cxx11::string::_M_assign((string *)(this + 0x120));
  this[0x140] = *(CAndroidautoAccessorAauto *)(param_2 + 0x46);
  this[0x141] = *(CAndroidautoAccessorAauto *)((long)param_2 + 0x119);
  lVar5 = 0;
  do {
    this[lVar5 + 0x142] = *(CAndroidautoAccessorAauto *)((long)__src + lVar5);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0xfe);
  lVar5 = *(long *)(param_2 + 2);
  this[0x240] = *(CAndroidautoAccessorAauto *)(param_2 + 0x86);
  lVar1 = *(long *)(param_2 + 4);
  this[0x241] = *(CAndroidautoAccessorAauto *)((long)param_2 + 0x219);
  this[0x242] = *(CAndroidautoAccessorAauto *)((long)param_2 + 0x21a);
  local_268 = *param_2;
  local_264 = param_2[1];
  local_260[0] = local_250;
  FUN_006462b0(local_260,lVar5,lVar5 + lVar1);
  local_240[0] = local_230;
                    /* try { // try from 00654aa9 to 00654aad has its CatchHandler @ 0065539e */
  FUN_006462b0(local_240,*(long *)(param_2 + 10),*(long *)(param_2 + 10) + *(long *)(param_2 + 0xc))
  ;
  local_220[0] = local_210;
                    /* try { // try from 00654ac8 to 00654acc has its CatchHandler @ 006553d6 */
  FUN_006462b0(local_220,*(long *)(param_2 + 0x12),
               *(long *)(param_2 + 0x12) + *(long *)(param_2 + 0x14));
  local_200 = param_2[0x1a];
  local_1f8[0] = local_1e8;
                    /* try { // try from 00654af4 to 00654af8 has its CatchHandler @ 006553ce */
  FUN_006462b0(local_1f8,*(long *)(param_2 + 0x1c),
               *(long *)(param_2 + 0x1c) + *(long *)(param_2 + 0x1e));
  local_1d8 = param_2[0x24];
  local_1d0[0] = local_1c0;
                    /* try { // try from 00654b2f to 00654b33 has its CatchHandler @ 006553c6 */
  FUN_006462b0(local_1d0,*(long *)(param_2 + 0x26),
               *(long *)(param_2 + 0x26) + *(long *)(param_2 + 0x28));
  local_1b0[0] = local_1a0;
                    /* try { // try from 00654b5d to 00654b61 has its CatchHandler @ 006553c4 */
  FUN_006462b0(local_1b0,*(long *)(param_2 + 0x2e),
               *(long *)(param_2 + 0x2e) + *(long *)(param_2 + 0x30));
  local_190[0] = local_180;
                    /* try { // try from 00654b8b to 00654b8f has its CatchHandler @ 00655300 */
  FUN_006462b0(local_190,*(long *)(param_2 + 0x36),
               *(long *)(param_2 + 0x36) + *(long *)(param_2 + 0x38));
  local_170[0] = local_160;
                    /* try { // try from 00654bb9 to 00654bbd has its CatchHandler @ 006553fd */
  FUN_006462b0(local_170,*(long *)(param_2 + 0x3e),
               *(long *)(param_2 + 0x3e) + *(long *)(param_2 + 0x40));
  local_150 = *(undefined1 *)(param_2 + 0x46);
  local_14f = *(undefined1 *)((long)param_2 + 0x119);
  memcpy(local_14e,__src,0xfe);
  local_50 = *(undefined1 *)(param_2 + 0x86);
  local_4f = *(undefined1 *)((long)param_2 + 0x219);
  local_4e = *(undefined1 *)((long)param_2 + 0x21a);
                    /* try { // try from 00654c21 to 00654c25 has its CatchHandler @ 006553f8 */
  pSVar6 = operator_new(0x140);
                    /* try { // try from 00654c2f to 00654c33 has its CatchHandler @ 006553e3 */
  Session::Session(pSVar6,&local_268);
  *(Session **)(this + 0x18) = pSVar6;
  if (local_170[0] != local_160) {
    operator_delete(local_170[0]);
  }
  if (local_190[0] != local_180) {
    operator_delete(local_190[0]);
  }
  if (local_1b0[0] != local_1a0) {
    operator_delete(local_1b0[0]);
  }
  if (local_1d0[0] != local_1c0) {
    operator_delete(local_1d0[0]);
  }
  if (local_1f8[0] != local_1e8) {
    operator_delete(local_1f8[0]);
  }
  if (local_220[0] != local_210) {
    operator_delete(local_220[0]);
  }
  if (local_240[0] != local_230) {
    operator_delete(local_240[0]);
  }
  if (local_260[0] != local_250) {
    operator_delete(local_260[0]);
  }
  local_268 = *param_2;
  local_264 = param_2[1];
  local_260[0] = local_250;
  FUN_006462b0(local_260,*(long *)(param_2 + 2),*(long *)(param_2 + 2) + *(long *)(param_2 + 4));
  local_240[0] = local_230;
                    /* try { // try from 00654d3d to 00654d41 has its CatchHandler @ 006553e1 */
  FUN_006462b0(local_240,*(long *)(param_2 + 10),*(long *)(param_2 + 10) + *(long *)(param_2 + 0xc))
  ;
  local_220[0] = local_210;
                    /* try { // try from 00654d5c to 00654d60 has its CatchHandler @ 006553df */
  FUN_006462b0(local_220,*(long *)(param_2 + 0x12),
               *(long *)(param_2 + 0x12) + *(long *)(param_2 + 0x14));
  local_200 = param_2[0x1a];
  local_1f8[0] = local_1e8;
                    /* try { // try from 00654d88 to 00654d8c has its CatchHandler @ 006553dd */
  FUN_006462b0(local_1f8,*(long *)(param_2 + 0x1c),
               *(long *)(param_2 + 0x1c) + *(long *)(param_2 + 0x1e));
  local_1d8 = param_2[0x24];
  local_1d0[0] = local_1c0;
                    /* try { // try from 00654dc3 to 00654dc7 has its CatchHandler @ 006553db */
  FUN_006462b0(local_1d0,*(long *)(param_2 + 0x26),
               *(long *)(param_2 + 0x26) + *(long *)(param_2 + 0x28));
  local_1b0[0] = local_1a0;
                    /* try { // try from 00654df1 to 00654df5 has its CatchHandler @ 00655394 */
  FUN_006462b0(local_1b0,*(long *)(param_2 + 0x2e),
               *(long *)(param_2 + 0x2e) + *(long *)(param_2 + 0x30));
  local_190[0] = local_180;
                    /* try { // try from 00654e1f to 00654e23 has its CatchHandler @ 00655425 */
  FUN_006462b0(local_190,*(long *)(param_2 + 0x36),
               *(long *)(param_2 + 0x36) + *(long *)(param_2 + 0x38));
  local_170[0] = local_160;
                    /* try { // try from 00654e4d to 00654e51 has its CatchHandler @ 00655423 */
  FUN_006462b0(local_170,*(long *)(param_2 + 0x3e),
               *(long *)(param_2 + 0x3e) + *(long *)(param_2 + 0x40));
  local_150 = *(undefined1 *)(param_2 + 0x46);
  local_14f = *(undefined1 *)((long)param_2 + 0x119);
  memcpy(local_14e,__src,0xfe);
  local_50 = *(undefined1 *)(param_2 + 0x86);
  local_4f = *(undefined1 *)((long)param_2 + 0x219);
  local_4e = *(undefined1 *)((long)param_2 + 0x21a);
                    /* try { // try from 00654eaf to 00654eb3 has its CatchHandler @ 0065542a */
  iVar4 = Session::StartConnection(*(Session **)(this + 0x18),&local_268);
  if (local_170[0] != local_160) {
    operator_delete(local_170[0]);
  }
  if (local_190[0] != local_180) {
    operator_delete(local_190[0]);
  }
  if (local_1b0[0] != local_1a0) {
    operator_delete(local_1b0[0]);
  }
  if (local_1d0[0] != local_1c0) {
    operator_delete(local_1d0[0]);
  }
  if (local_1f8[0] != local_1e8) {
    operator_delete(local_1f8[0]);
  }
  if (local_220[0] != local_210) {
    operator_delete(local_220[0]);
  }
  if (local_240[0] != local_230) {
    operator_delete(local_240[0]);
  }
  if (local_260[0] != local_250) {
    operator_delete(local_260[0]);
  }
  if (iVar4 == 0) {
    local_270 = *(undefined8 *)(*(long *)(this + 0x18) + 0xa8);
    local_278 = *(int **)(*(long *)(this + 0x18) + 0xa0);
    if (local_278 != (int *)0x0) {
      LOCK();
      *local_278 = *local_278 + 1;
      UNLOCK();
    }
                    /* try { // try from 00654ffc to 00655000 has its CatchHandler @ 006553bf */
    pAVar7 = operator_new(0xa8);
                    /* try { // try from 00655011 to 00655015 has its CatchHandler @ 006553a3 */
    adit::aauto::AoapTransport::AoapTransport(pAVar7,&local_278,this + 0x20);
                    /* try { // try from 0065501b to 0065501f has its CatchHandler @ 006553bf */
    piVar8 = operator_new(4);
    lVar5 = *(long *)(this + 0x18);
    *piVar8 = 1;
    piVar2 = *(int **)(lVar5 + 0x128);
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        if (*(long **)(lVar5 + 0x130) != (long *)0x0) {
          (**(code **)(**(long **)(lVar5 + 0x130) + 8))();
        }
        *(undefined8 *)(lVar5 + 0x130) = 0;
        operator_delete(*(void **)(lVar5 + 0x128));
      }
    }
    *(AoapTransport **)(lVar5 + 0x130) = pAVar7;
    *(int **)(lVar5 + 0x128) = piVar8;
    LOCK();
    *piVar8 = *piVar8 + 1;
    UNLOCK();
    LOCK();
    *piVar8 = *piVar8 + -1;
    UNLOCK();
    if (*piVar8 == 0) {
      (**(code **)(*(long *)pAVar7 + 8))(pAVar7);
      operator_delete(piVar8);
    }
    if (local_278 != (int *)0x0) {
      shared_ptr<GalReceiver>::putRef((shared_ptr<GalReceiver> *)&local_278);
    }
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x142,"StartConnection","%s call AoapTransport  start","");
    }
    bVar3 = Transport::start((int)*(undefined8 *)(*(long *)(this + 0x18) + 0x130),0,0,0);
    if (g_debuglogout == '\0') {
      if (bVar3 != 0) goto LAB_00654fa8;
    }
    else {
      uVar9 = (ulong)bVar3;
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x144,"StartConnection","%s call AoapTransport  result=%d","",uVar9);
      if (bVar3 != 0) {
        if (g_debuglogout != '\0') {
          AudioLogOutStr_forSP
                    (g_context_debug,0x21,
                     "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                     ,0x14e,"StartConnection","%s END","",uVar9);
        }
        goto LAB_00654fa8;
      }
    }
    pSVar6 = *(Session **)(this + 0x18);
    if (pSVar6 != (Session *)0x0) {
      Session::~Session(pSVar6);
      operator_delete(pSVar6);
    }
    *(undefined8 *)(this + 0x18) = 0;
    iVar4 = -5;
    if (g_debuglogout != '\0') {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x149,"StartConnection","%s start err","");
    }
  }
  else {
    if (g_debuglogout == '\0') {
      pSVar6 = *(Session **)(this + 0x18);
    }
    else {
      AudioLogOutStr_forSP
                (g_context_debug,0x21,
                 "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
                 ,0x13a,"StartConnection","%s err","");
      pSVar6 = *(Session **)(this + 0x18);
    }
    if (pSVar6 != (Session *)0x0) {
      Session::~Session(pSVar6);
      operator_delete(pSVar6);
    }
    *(undefined8 *)(this + 0x18) = 0;
  }
LAB_00654fa8:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return iVar4;
}

