// Session @ 00652780
// why: addr:0x652780 | seed:Session::Session


/* Session::Session(t_usbDeviceInformation) */

void __thiscall Session::Session(Session *this)

{
  undefined8 *puVar1;
  long lVar2;
  int *piVar3;
  void *pvVar4;
  undefined *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  CAndroidautoAccessorAautoControllerCallbacks *pCVar9;
  int *piVar10;
  void *pvVar11;
  undefined8 *puVar12;
  long in_FS_OFFSET;
  bool bVar13;
  int *local_98;
  void *local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  int *local_68;
  void *local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  *(undefined8 *)this = 0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x18) = 0;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined8 *)(this + 0x28) = 0;
  *(undefined8 *)(this + 0x30) = 0;
  *(undefined8 *)(this + 0x38) = 0;
  *(undefined8 *)(this + 0x40) = 0;
  *(undefined8 *)(this + 0x48) = 0;
  *(undefined8 *)(this + 0x50) = 0;
  *(undefined8 *)(this + 0x58) = 0;
  *(undefined8 *)(this + 0x60) = 0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined8 *)(this + 0x70) = 0;
  *(undefined8 *)(this + 0x78) = 0;
  *(undefined8 *)(this + 0x80) = 0;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined8 *)(this + 0xa8) = 0;
  *(undefined8 *)(this + 0xb0) = 0;
  *(undefined8 *)(this + 0xb8) = 0;
  *(undefined8 *)(this + 0xc0) = 0;
  *(undefined8 *)(this + 200) = 0;
  *(undefined8 *)(this + 0xd0) = 0;
  *(undefined8 *)(this + 0xd8) = 0;
  bVar13 = g_debuglogout != '\0';
  *(undefined8 *)(this + 0xe0) = 0;
  *(undefined8 *)(this + 0xe8) = 0;
  *(undefined8 *)(this + 0xf0) = 0;
  *(undefined8 *)(this + 0xf8) = 0;
  *(undefined8 *)(this + 0x100) = 0;
  *(undefined8 *)(this + 0x108) = 0;
  *(undefined8 *)(this + 0x110) = 0;
  *(undefined8 *)(this + 0x118) = 0;
  *(undefined8 *)(this + 0x120) = 0;
  *(undefined8 *)(this + 0x128) = 0;
  *(undefined8 *)(this + 0x130) = 0;
  if (bVar13) {
                    /* try { // try from 00652970 to 00652987 has its CatchHandler @ 00653550 */
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x16c,"Session","%s START1","");
  }
  this[0x138] = (Session)0x1;
  local_60 = operator_new(0x1ac0);
  puVar7 = (undefined8 *)((long)local_60 + 0x900);
  do {
    *puVar7 = 0;
    puVar8 = puVar7 + 2;
    puVar7[1] = 0;
    puVar7 = puVar8;
  } while (puVar8 != (undefined8 *)((long)local_60 + 0x1900));
                    /* try { // try from 006529d9 to 006529dd has its CatchHandler @ 0065354b */
  Mutex::Mutex((Mutex *)((long)local_60 + 0x1910));
                    /* try { // try from 006529e5 to 006529e9 has its CatchHandler @ 0065351f */
  Semaphore::Semaphore((Semaphore *)((long)local_60 + 0x1938));
  *(undefined1 *)((long)local_60 + 0x1970) = 0;
  *(undefined1 *)((long)local_60 + 0x1971) = 0;
  *(void **)((long)local_60 + 0x1978) = local_60;
  puVar5 = PTR_vtable_0098eab8;
  *(long *)((long)local_60 + 0x1988) = (long)local_60 + 0x1998;
  *(undefined4 *)((long)local_60 + 0x1980) = 0;
  *(undefined1 *)((long)local_60 + 0x1984) = 0;
  *(undefined1 *)((long)local_60 + 0x1985) = 0;
  *(undefined **)((long)local_60 + 0x1968) = puVar5 + 0x10;
  *(undefined1 *)((long)local_60 + 0x1998) = 0;
  *(undefined8 *)((long)local_60 + 0x1990) = 0;
  *(long *)((long)local_60 + 0x19a8) = (long)local_60 + 0x19b8;
  *(undefined1 *)((long)local_60 + 0x19b8) = 0;
  *(long *)((long)local_60 + 0x19c8) = (long)local_60 + 0x19d8;
  *(undefined8 *)((long)local_60 + 0x19b0) = 0;
  *(undefined8 *)((long)local_60 + 0x19d0) = 0;
  *(undefined1 *)((long)local_60 + 0x19d8) = 0;
  *(long *)((long)local_60 + 0x19e8) = (long)local_60 + 0x19f8;
  *(undefined8 *)((long)local_60 + 0x19f0) = 0;
  *(undefined1 *)((long)local_60 + 0x19f8) = 0;
  *(long *)((long)local_60 + 0x1a08) = (long)local_60 + 0x1a18;
  *(undefined8 *)((long)local_60 + 0x1a10) = 0;
  *(undefined1 *)((long)local_60 + 0x1a18) = 0;
  *(long *)((long)local_60 + 0x1a28) = (long)local_60 + 0x1a38;
  *(undefined8 *)((long)local_60 + 0x1a30) = 0;
  *(undefined1 *)((long)local_60 + 0x1a38) = 0;
  *(long *)((long)local_60 + 0x1a48) = (long)local_60 + 0x1a58;
  *(undefined8 *)((long)local_60 + 0x1a50) = 0;
  *(undefined1 *)((long)local_60 + 0x1a58) = 0;
  *(long *)((long)local_60 + 0x1a68) = (long)local_60 + 0x1a78;
  *(undefined8 *)((long)local_60 + 0x1a70) = 0;
  *(undefined1 *)((long)local_60 + 0x1a78) = 0;
  *(undefined4 *)((long)local_60 + 0x1a88) = 3;
  *(undefined4 *)((long)local_60 + 0x1a8c) = 0;
  *(undefined8 *)((long)local_60 + 0x1a90) = 0;
  *(undefined8 *)((long)local_60 + 0x1a98) = 0;
                    /* try { // try from 00652b80 to 00652b84 has its CatchHandler @ 00653404 */
  SslWrapper::SslWrapper((SslWrapper *)((long)local_60 + 0x1aa0));
                    /* try { // try from 00652b95 to 00652b99 has its CatchHandler @ 00653550 */
  local_68 = operator_new(4);
  lVar2 = *(long *)(this + 0xa0);
  *local_68 = 1;
  if (lVar2 == 0) {
    *(int **)(this + 0xa0) = local_68;
    *(void **)(this + 0xa8) = local_60;
  }
  else {
    shared_ptr<GalReceiver>::putRef((shared_ptr<GalReceiver> *)(this + 0xa0));
    *(int **)(this + 0xa0) = local_68;
    *(void **)(this + 0xa8) = local_60;
    if (local_68 == (int *)0x0) goto LAB_00652bed;
  }
  LOCK();
  *local_68 = *local_68 + 1;
  UNLOCK();
  if (local_68 != (int *)0x0) {
    shared_ptr<GalReceiver>::putRef((shared_ptr<GalReceiver> *)&local_68);
  }
LAB_00652bed:
  if (g_debuglogout != '\0') {
                    /* try { // try from 00653086 to 0065308a has its CatchHandler @ 00653550 */
    AudioLogOutStr_forSP
              (g_context_debug,0x21,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAauto.cpp"
               ,0x171,"Session","%s call CAndroidautoAccessorAautoControllerCallbacks","");
  }
  local_90 = *(void **)(this + 0xa8);
  local_98 = *(int **)(this + 0xa0);
  if (local_98 != (int *)0x0) {
    LOCK();
    *local_98 = *local_98 + 1;
    UNLOCK();
  }
                    /* try { // try from 00652c27 to 00652c2b has its CatchHandler @ 00653097 */
  pCVar9 = operator_new(0x20);
                    /* try { // try from 00652c39 to 00652c3d has its CatchHandler @ 006533f4 */
  CAndroidautoAccessorAautoControllerCallbacks::CAndroidautoAccessorAautoControllerCallbacks
            (pCVar9,&local_98);
                    /* try { // try from 00652c43 to 00652c47 has its CatchHandler @ 00653097 */
  piVar10 = operator_new(4);
  *piVar10 = 1;
  piVar3 = *(int **)(this + 0xb0);
  if (piVar3 != (int *)0x0) {
    LOCK();
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (*piVar3 == 0) {
      if (*(long **)(this + 0xb8) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0xb8) + 8))();
      }
      *(undefined8 *)(this + 0xb8) = 0;
      operator_delete(*(void **)(this + 0xb0));
    }
  }
  *(CAndroidautoAccessorAautoControllerCallbacks **)(this + 0xb8) = pCVar9;
  *(int **)(this + 0xb0) = piVar10;
  LOCK();
  *piVar10 = *piVar10 + 1;
  UNLOCK();
  LOCK();
  *piVar10 = *piVar10 + -1;
  UNLOCK();
  if (*piVar10 == 0) {
    (**(code **)(*(long *)pCVar9 + 8))(pCVar9);
    operator_delete(piVar10);
  }
  pvVar6 = local_90;
  if (local_98 != (int *)0x0) {
    LOCK();
    *local_98 = *local_98 + -1;
    UNLOCK();
    if (*local_98 == 0) {
      if (local_90 != (void *)0x0) {
        *(undefined **)((long)local_90 + 0x1968) = PTR_vtable_0098eab8 + 0x10;
        SslWrapper::~SslWrapper((SslWrapper *)((long)local_90 + 0x1aa0));
        piVar3 = *(int **)((long)pvVar6 + 0x1a90);
        if (piVar3 != (int *)0x0) {
          LOCK();
          *piVar3 = *piVar3 + -1;
          UNLOCK();
          if (*piVar3 == 0) {
            if (*(long **)((long)pvVar6 + 0x1a98) != (long *)0x0) {
              (**(code **)(**(long **)((long)pvVar6 + 0x1a98) + 8))();
            }
            *(undefined8 *)((long)pvVar6 + 0x1a98) = 0;
            operator_delete(*(void **)((long)pvVar6 + 0x1a90));
          }
        }
        if (*(void **)((long)pvVar6 + 0x1a68) != (void *)((long)pvVar6 + 0x1a78)) {
          operator_delete(*(void **)((long)pvVar6 + 0x1a68));
        }
        if (*(void **)((long)pvVar6 + 0x1a48) != (void *)((long)pvVar6 + 0x1a58)) {
          operator_delete(*(void **)((long)pvVar6 + 0x1a48));
        }
        if (*(void **)((long)pvVar6 + 0x1a28) != (void *)((long)pvVar6 + 0x1a38)) {
          operator_delete(*(void **)((long)pvVar6 + 0x1a28));
        }
        if (*(void **)((long)pvVar6 + 0x1a08) != (void *)((long)pvVar6 + 0x1a18)) {
          operator_delete(*(void **)((long)pvVar6 + 0x1a08));
        }
        if (*(void **)((long)pvVar6 + 0x19e8) != (void *)((long)pvVar6 + 0x19f8)) {
          operator_delete(*(void **)((long)pvVar6 + 0x19e8));
        }
        if (*(void **)((long)pvVar6 + 0x19c8) != (void *)((long)pvVar6 + 0x19d8)) {
          operator_delete(*(void **)((long)pvVar6 + 0x19c8));
        }
        if (*(void **)((long)pvVar6 + 0x19a8) != (void *)((long)pvVar6 + 0x19b8)) {
          operator_delete(*(void **)((long)pvVar6 + 0x19a8));
        }
        if (*(void **)((long)pvVar6 + 0x1988) != (void *)((long)pvVar6 + 0x1998)) {
          operator_delete(*(void **)((long)pvVar6 + 0x1988));
        }
        Semaphore::~Semaphore((Semaphore *)((long)pvVar6 + 0x1938));
        Mutex::~Mutex((Mutex *)((long)pvVar6 + 0x1910));
        puVar7 = (undefined8 *)((long)pvVar6 + 0x1900);
        while (puVar8 = puVar7, puVar8 != (undefined8 *)((long)pvVar6 + 0x900)) {
          puVar7 = puVar8 + -2;
          piVar3 = (int *)*puVar7;
          if (piVar3 != (int *)0x0) {
            LOCK();
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (*piVar3 == 0) {
              pvVar4 = (void *)puVar8[-1];
              if (pvVar4 != (void *)0x0) {
                Mutex::~Mutex((Mutex *)((long)pvVar4 + 0xd8));
                Mutex::~Mutex((Mutex *)((long)pvVar4 + 0xb0));
                local_68 = *(int **)((long)pvVar4 + 0x70);
                local_58 = *(undefined8 *)((long)pvVar4 + 0x80);
                local_70 = *(undefined8 *)((long)pvVar4 + 0xa8);
                local_88 = *(undefined8 *)((long)pvVar4 + 0x90);
                local_80 = *(undefined8 *)((long)pvVar4 + 0x98);
                local_78 = *(undefined8 *)((long)pvVar4 + 0xa0);
                local_60 = *(void **)((long)pvVar4 + 0x78);
                local_50 = *(undefined8 *)((long)pvVar4 + 0x88);
                std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_destroy_data_aux
                          ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)
                           ((long)pvVar4 + 0x60),&local_68,&local_88);
                pvVar11 = *(void **)((long)pvVar4 + 0x60);
                if (pvVar11 != (void *)0x0) {
                  puVar12 = *(undefined8 **)((long)pvVar4 + 0x88);
                  puVar1 = (undefined8 *)(*(long *)((long)pvVar4 + 0xa8) + 8);
                  if (puVar12 < puVar1) {
                    do {
                      pvVar11 = (void *)*puVar12;
                      puVar12 = puVar12 + 1;
                      operator_delete(pvVar11);
                    } while (puVar12 < puVar1);
                    pvVar11 = *(void **)((long)pvVar4 + 0x60);
                  }
                  operator_delete(pvVar11);
                }
                local_68 = *(int **)((long)pvVar4 + 0x20);
                local_58 = *(undefined8 *)((long)pvVar4 + 0x30);
                local_70 = *(undefined8 *)((long)pvVar4 + 0x58);
                local_88 = *(undefined8 *)((long)pvVar4 + 0x40);
                local_80 = *(undefined8 *)((long)pvVar4 + 0x48);
                local_78 = *(undefined8 *)((long)pvVar4 + 0x50);
                local_60 = *(void **)((long)pvVar4 + 0x28);
                local_50 = *(undefined8 *)((long)pvVar4 + 0x38);
                std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_destroy_data_aux
                          ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)
                           ((long)pvVar4 + 0x10),&local_68,&local_88);
                pvVar11 = *(void **)((long)pvVar4 + 0x10);
                if (pvVar11 != (void *)0x0) {
                  puVar12 = *(undefined8 **)((long)pvVar4 + 0x38);
                  puVar1 = (undefined8 *)(*(long *)((long)pvVar4 + 0x58) + 8);
                  if (puVar12 < puVar1) {
                    do {
                      pvVar11 = (void *)*puVar12;
                      puVar12 = puVar12 + 1;
                      operator_delete(pvVar11);
                    } while (puVar12 < puVar1);
                    pvVar11 = *(void **)((long)pvVar4 + 0x10);
                  }
                  operator_delete(pvVar11);
                }
                operator_delete(pvVar4);
              }
              puVar8[-1] = 0;
              operator_delete((void *)*puVar7);
            }
          }
        }
        operator_delete(pvVar6);
      }
      local_90 = (void *)0x0;
      operator_delete(local_98);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

