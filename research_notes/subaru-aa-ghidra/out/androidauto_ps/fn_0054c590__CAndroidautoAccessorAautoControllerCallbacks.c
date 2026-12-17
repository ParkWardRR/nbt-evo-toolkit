// ~CAndroidautoAccessorAautoControllerCallbacks @ 0054c590
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::~CAndroidautoAccessorAautoControllerCallbacks() */

void __thiscall
CAndroidautoAccessorAautoControllerCallbacks::~CAndroidautoAccessorAautoControllerCallbacks
          (CAndroidautoAccessorAautoControllerCallbacks *this)

{
  undefined8 *puVar1;
  int *piVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  void *pvVar7;
  undefined8 *puVar8;
  long in_FS_OFFSET;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined ***)this = &PTR__CAndroidautoAccessorAautoControllerCallbacks_00986f90;
  if (g_debuglogout != '\0') {
    AudioLogOutStr_forSP
              (g_context_debug,0x2a,
               "/home/ivilinux/jkfs/jks_slave/workspace/GB8_SL_gb8midnam_linux_tel_androidauto_XM_build/androidauto/androidauto/androidautoservice/accessor/src/CAndroidautoAccessorAautoControllerCallbacks.cpp"
               ,0x62,"~CAndroidautoAccessorAautoControllerCallbacks","%s START",
               "CAndroidautoAccessorAautoControllerCallbacks::~CAndroidautoAccessorAautoControllerCallbacks"
              );
  }
  pthread_mutex_destroy((pthread_mutex_t *)_m_pthMutexAudioOut);
  pthread_cond_destroy((pthread_cond_t *)_m_pthCondAudioOut);
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      pvVar3 = *(void **)(this + 0x10);
      if (pvVar3 != (void *)0x0) {
        *(undefined **)((long)pvVar3 + 0x1968) = PTR_vtable_0098eab8 + 0x10;
        SslWrapper::~SslWrapper((SslWrapper *)((long)pvVar3 + 0x1aa0));
        piVar2 = *(int **)((long)pvVar3 + 0x1a90);
        if (piVar2 != (int *)0x0) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            if (*(long **)((long)pvVar3 + 0x1a98) != (long *)0x0) {
              (**(code **)(**(long **)((long)pvVar3 + 0x1a98) + 8))();
            }
            *(undefined8 *)((long)pvVar3 + 0x1a98) = 0;
            operator_delete(*(void **)((long)pvVar3 + 0x1a90));
          }
        }
        if (*(void **)((long)pvVar3 + 0x1a68) != (void *)((long)pvVar3 + 0x1a78)) {
          operator_delete(*(void **)((long)pvVar3 + 0x1a68));
        }
        if (*(void **)((long)pvVar3 + 0x1a48) != (void *)((long)pvVar3 + 0x1a58)) {
          operator_delete(*(void **)((long)pvVar3 + 0x1a48));
        }
        if (*(void **)((long)pvVar3 + 0x1a28) != (void *)((long)pvVar3 + 0x1a38)) {
          operator_delete(*(void **)((long)pvVar3 + 0x1a28));
        }
        if (*(void **)((long)pvVar3 + 0x1a08) != (void *)((long)pvVar3 + 0x1a18)) {
          operator_delete(*(void **)((long)pvVar3 + 0x1a08));
        }
        if (*(void **)((long)pvVar3 + 0x19e8) != (void *)((long)pvVar3 + 0x19f8)) {
          operator_delete(*(void **)((long)pvVar3 + 0x19e8));
        }
        if (*(void **)((long)pvVar3 + 0x19c8) != (void *)((long)pvVar3 + 0x19d8)) {
          operator_delete(*(void **)((long)pvVar3 + 0x19c8));
        }
        if (*(void **)((long)pvVar3 + 0x19a8) != (void *)((long)pvVar3 + 0x19b8)) {
          operator_delete(*(void **)((long)pvVar3 + 0x19a8));
        }
        if (*(void **)((long)pvVar3 + 0x1988) != (void *)((long)pvVar3 + 0x1998)) {
          operator_delete(*(void **)((long)pvVar3 + 0x1988));
        }
        Semaphore::~Semaphore((Semaphore *)((long)pvVar3 + 0x1938));
        Mutex::~Mutex((Mutex *)((long)pvVar3 + 0x1910));
        puVar5 = (undefined8 *)((long)pvVar3 + 0x1900);
LAB_0054c768:
        puVar6 = puVar5;
        if (puVar5 != (undefined8 *)((long)pvVar3 + 0x900)) {
          while( true ) {
            puVar5 = puVar6 + -2;
            piVar2 = (int *)*puVar5;
            if (piVar2 == (int *)0x0) break;
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 != 0) break;
            pvVar4 = (void *)puVar6[-1];
            if (pvVar4 != (void *)0x0) {
              Mutex::~Mutex((Mutex *)((long)pvVar4 + 0xd8));
              Mutex::~Mutex((Mutex *)((long)pvVar4 + 0xb0));
              local_68 = *(undefined8 *)((long)pvVar4 + 0x70);
              local_58 = *(undefined8 *)((long)pvVar4 + 0x80);
              local_70 = *(undefined8 *)((long)pvVar4 + 0xa8);
              local_88 = *(undefined8 *)((long)pvVar4 + 0x90);
              local_80 = *(undefined8 *)((long)pvVar4 + 0x98);
              local_78 = *(undefined8 *)((long)pvVar4 + 0xa0);
              local_60 = *(undefined8 *)((long)pvVar4 + 0x78);
              local_50 = *(undefined8 *)((long)pvVar4 + 0x88);
              std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_destroy_data_aux
                        ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)
                         ((long)pvVar4 + 0x60),&local_68,&local_88);
              pvVar7 = *(void **)((long)pvVar4 + 0x60);
              if (pvVar7 != (void *)0x0) {
                puVar8 = *(undefined8 **)((long)pvVar4 + 0x88);
                puVar1 = (undefined8 *)(*(long *)((long)pvVar4 + 0xa8) + 8);
                if (puVar8 < puVar1) {
                  do {
                    pvVar7 = (void *)*puVar8;
                    puVar8 = puVar8 + 1;
                    operator_delete(pvVar7);
                  } while (puVar8 < puVar1);
                  pvVar7 = *(void **)((long)pvVar4 + 0x60);
                }
                operator_delete(pvVar7);
              }
              local_68 = *(undefined8 *)((long)pvVar4 + 0x20);
              local_58 = *(undefined8 *)((long)pvVar4 + 0x30);
              local_70 = *(undefined8 *)((long)pvVar4 + 0x58);
              local_88 = *(undefined8 *)((long)pvVar4 + 0x40);
              local_80 = *(undefined8 *)((long)pvVar4 + 0x48);
              local_78 = *(undefined8 *)((long)pvVar4 + 0x50);
              local_60 = *(undefined8 *)((long)pvVar4 + 0x28);
              local_50 = *(undefined8 *)((long)pvVar4 + 0x38);
              std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_destroy_data_aux
                        ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)
                         ((long)pvVar4 + 0x10),&local_68,&local_88);
              pvVar7 = *(void **)((long)pvVar4 + 0x10);
              if (pvVar7 != (void *)0x0) {
                puVar8 = *(undefined8 **)((long)pvVar4 + 0x38);
                puVar1 = (undefined8 *)(*(long *)((long)pvVar4 + 0x58) + 8);
                if (puVar8 < puVar1) {
                  do {
                    pvVar7 = (void *)*puVar8;
                    puVar8 = puVar8 + 1;
                    operator_delete(pvVar7);
                  } while (puVar8 < puVar1);
                  pvVar7 = *(void **)((long)pvVar4 + 0x10);
                }
                operator_delete(pvVar7);
              }
              operator_delete(pvVar4);
            }
            puVar6[-1] = 0;
            operator_delete((void *)*puVar5);
            puVar6 = puVar5;
            if (puVar5 == (undefined8 *)((long)pvVar3 + 0x900)) goto LAB_0054c90e;
          }
          goto LAB_0054c768;
        }
LAB_0054c90e:
        operator_delete(pvVar3);
      }
      *(undefined8 *)(this + 0x10) = 0;
      operator_delete(*(void **)(this + 8));
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

