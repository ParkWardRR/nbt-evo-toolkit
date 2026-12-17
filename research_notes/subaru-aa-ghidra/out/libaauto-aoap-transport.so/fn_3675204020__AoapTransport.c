// ~AoapTransport @ 3675204020
// why: name:AoapTransport


/* adit::aauto::AoapTransport::~AoapTransport() */

void __thiscall adit::aauto::AoapTransport::~AoapTransport(AoapTransport *this)

{
  undefined8 *puVar1;
  int *piVar2;
  long *plVar3;
  void *pvVar4;
  void *pvVar5;
  undefined *puVar6;
  int iVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long in_FS_OFFSET;
  undefined8 local_608;
  undefined8 local_600;
  undefined8 local_5f8;
  undefined8 local_5f0;
  undefined8 local_5e8;
  undefined8 local_5e0;
  undefined8 local_5d8;
  undefined8 local_5d0;
  char local_5b8 [1400];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined **)this = PTR_vtable_36754053d8 + 0x10;
  if (*(void **)(this + 0x88) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x88));
    *(undefined8 *)(this + 0x88) = 0;
  }
  iVar7 = *(int *)(this + 0x80);
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  puVar6 = PTR_dlt_context_aauto_transport_36754053a8;
  if (0 < iVar7) {
    if ((*(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8) != (char *)0x0) &&
       ('\x03' < **(char **)(PTR_dlt_context_aauto_transport_36754053a8 + 8))) {
      snprintf(local_5b8,0x56e,"%s() cleanup AOAP library accessory session","~AoapTransport");
      iVar7 = dlt_user_log_write_start(puVar6,&local_5e8,4);
      if (iVar7 == 1) {
        dlt_user_log_write_string(&local_5e8,local_5b8);
        dlt_user_log_write_finish(&local_5e8);
      }
      iVar7 = *(int *)(this + 0x80);
    }
    aoap_defer_delete_accessory(iVar7,*(undefined4 *)(this + 0x84));
    *(undefined4 *)(this + 0x80) = 0xffffffff;
    *(undefined4 *)(this + 0x84) = 0xffffffff;
  }
  *(undefined **)this = PTR_vtable_36754053b0 + 0x10;
  piVar2 = *(int **)(this + 0x60);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      plVar3 = *(long **)(this + 0x68);
      if (plVar3 != (long *)0x0) {
        if (*(code **)(*plVar3 + 8) == (code *)&LAB_3675201c90) {
          operator_delete(plVar3);
        }
        else {
          (**(code **)(*plVar3 + 8))();
        }
      }
      *(undefined8 *)(this + 0x68) = 0;
      operator_delete(*(void **)(this + 0x60));
    }
  }
  *(undefined **)(this + 0x38) = PTR_vtable_36754053c0 + 0x10;
  Thread::~Thread((Thread *)(this + 0x38));
  *(undefined **)(this + 0x18) = PTR_vtable_36754053f8 + 0x10;
  Thread::~Thread((Thread *)(this + 0x18));
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      pvVar4 = *(void **)(this + 0x10);
      if (pvVar4 != (void *)0x0) {
        *(undefined **)((long)pvVar4 + 0x1968) = PTR_vtable_36754053c8 + 0x10;
        SslWrapper::~SslWrapper((SslWrapper *)((long)pvVar4 + 0x1aa0));
        piVar2 = *(int **)((long)pvVar4 + 0x1a90);
        if (piVar2 != (int *)0x0) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            if (*(long **)((long)pvVar4 + 0x1a98) != (long *)0x0) {
              (**(code **)(**(long **)((long)pvVar4 + 0x1a98) + 8))();
            }
            *(undefined8 *)((long)pvVar4 + 0x1a98) = 0;
            operator_delete(*(void **)((long)pvVar4 + 0x1a90));
          }
        }
        if (*(void **)((long)pvVar4 + 0x1a68) != (void *)((long)pvVar4 + 0x1a78)) {
          operator_delete(*(void **)((long)pvVar4 + 0x1a68));
        }
        if (*(void **)((long)pvVar4 + 0x1a48) != (void *)((long)pvVar4 + 0x1a58)) {
          operator_delete(*(void **)((long)pvVar4 + 0x1a48));
        }
        if (*(void **)((long)pvVar4 + 0x1a28) != (void *)((long)pvVar4 + 0x1a38)) {
          operator_delete(*(void **)((long)pvVar4 + 0x1a28));
        }
        if (*(void **)((long)pvVar4 + 0x1a08) != (void *)((long)pvVar4 + 0x1a18)) {
          operator_delete(*(void **)((long)pvVar4 + 0x1a08));
        }
        if (*(void **)((long)pvVar4 + 0x19e8) != (void *)((long)pvVar4 + 0x19f8)) {
          operator_delete(*(void **)((long)pvVar4 + 0x19e8));
        }
        if (*(void **)((long)pvVar4 + 0x19c8) != (void *)((long)pvVar4 + 0x19d8)) {
          operator_delete(*(void **)((long)pvVar4 + 0x19c8));
        }
        if (*(void **)((long)pvVar4 + 0x19a8) != (void *)((long)pvVar4 + 0x19b8)) {
          operator_delete(*(void **)((long)pvVar4 + 0x19a8));
        }
        if (*(void **)((long)pvVar4 + 0x1988) != (void *)((long)pvVar4 + 0x1998)) {
          operator_delete(*(void **)((long)pvVar4 + 0x1988));
        }
        puVar9 = (undefined8 *)((long)pvVar4 + 0x1900);
        Semaphore::~Semaphore((Semaphore *)((long)pvVar4 + 0x1938));
        Mutex::~Mutex((Mutex *)((long)pvVar4 + 0x1910));
LAB_36752042d8:
        puVar10 = puVar9;
        if (puVar9 != (undefined8 *)((long)pvVar4 + 0x900)) {
          while( true ) {
            puVar9 = puVar10 + -2;
            piVar2 = (int *)*puVar9;
            if (piVar2 == (int *)0x0) break;
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 != 0) break;
            pvVar5 = (void *)puVar10[-1];
            if (pvVar5 != (void *)0x0) {
              Mutex::~Mutex((Mutex *)((long)pvVar5 + 0xd8));
              Mutex::~Mutex((Mutex *)((long)pvVar5 + 0xb0));
              local_5e8 = *(undefined8 *)((long)pvVar5 + 0x70);
              local_5d8 = *(undefined8 *)((long)pvVar5 + 0x80);
              local_5f0 = *(undefined8 *)((long)pvVar5 + 0xa8);
              local_608 = *(undefined8 *)((long)pvVar5 + 0x90);
              local_600 = *(undefined8 *)((long)pvVar5 + 0x98);
              local_5f8 = *(undefined8 *)((long)pvVar5 + 0xa0);
              local_5e0 = *(undefined8 *)((long)pvVar5 + 0x78);
              local_5d0 = *(undefined8 *)((long)pvVar5 + 0x88);
              std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_destroy_data_aux
                        ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)
                         ((long)pvVar5 + 0x60),&local_5e8,&local_608);
              pvVar8 = *(void **)((long)pvVar5 + 0x60);
              if (pvVar8 != (void *)0x0) {
                puVar11 = *(undefined8 **)((long)pvVar5 + 0x88);
                puVar1 = (undefined8 *)(*(long *)((long)pvVar5 + 0xa8) + 8);
                if (puVar11 < puVar1) {
                  do {
                    pvVar8 = (void *)*puVar11;
                    puVar11 = puVar11 + 1;
                    operator_delete(pvVar8);
                  } while (puVar11 < puVar1);
                  pvVar8 = *(void **)((long)pvVar5 + 0x60);
                }
                operator_delete(pvVar8);
              }
              local_5e8 = *(undefined8 *)((long)pvVar5 + 0x20);
              local_5d8 = *(undefined8 *)((long)pvVar5 + 0x30);
              local_5f0 = *(undefined8 *)((long)pvVar5 + 0x58);
              local_608 = *(undefined8 *)((long)pvVar5 + 0x40);
              local_600 = *(undefined8 *)((long)pvVar5 + 0x48);
              local_5f8 = *(undefined8 *)((long)pvVar5 + 0x50);
              local_5e0 = *(undefined8 *)((long)pvVar5 + 0x28);
              local_5d0 = *(undefined8 *)((long)pvVar5 + 0x38);
              std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_destroy_data_aux
                        ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)
                         ((long)pvVar5 + 0x10),&local_5e8,&local_608);
              pvVar8 = *(void **)((long)pvVar5 + 0x10);
              if (pvVar8 != (void *)0x0) {
                puVar11 = *(undefined8 **)((long)pvVar5 + 0x38);
                puVar1 = (undefined8 *)(*(long *)((long)pvVar5 + 0x58) + 8);
                if (puVar11 < puVar1) {
                  do {
                    pvVar8 = (void *)*puVar11;
                    puVar11 = puVar11 + 1;
                    operator_delete(pvVar8);
                  } while (puVar11 < puVar1);
                  pvVar8 = *(void **)((long)pvVar5 + 0x10);
                }
                operator_delete(pvVar8);
              }
              operator_delete(pvVar5);
            }
            puVar10[-1] = 0;
            operator_delete((void *)*puVar9);
            puVar10 = puVar9;
            if (puVar9 == (undefined8 *)((long)pvVar4 + 0x900)) goto LAB_367520447f;
          }
          goto LAB_36752042d8;
        }
LAB_367520447f:
        operator_delete(pvVar4);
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

