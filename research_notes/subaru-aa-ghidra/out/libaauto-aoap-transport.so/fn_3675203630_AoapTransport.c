// AoapTransport @ 3675203630
// why: name:AoapTransport


/* adit::aauto::AoapTransport::AoapTransport(shared_ptr<GalReceiver>,
   adit::aauto::aoapTransportInfo_t*) */

void __thiscall
adit::aauto::AoapTransport::AoapTransport
          (AoapTransport *this,undefined8 *param_2,undefined4 *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  void *pvVar3;
  int *piVar4;
  void *pvVar5;
  char *pcVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined8 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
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
  
  puVar11 = PTR_vtable_36754053b0;
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  piVar2 = (int *)*param_2;
  pvVar3 = (void *)param_2[1];
  if (piVar2 == (int *)0x0) {
    *(void **)(this + 0x10) = pvVar3;
    *(undefined8 *)(this + 8) = 0;
    *(undefined **)this = puVar11 + 0x10;
  }
  else {
    LOCK();
    *piVar2 = *piVar2 + 1;
    UNLOCK();
    puVar11 = PTR_vtable_36754053b0 + 0x10;
    *(int **)(this + 8) = piVar2;
    *(undefined **)this = puVar11;
    *(void **)(this + 0x10) = pvVar3;
    if (piVar2 != (int *)0x0) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
  }
  puVar8 = PTR_vtable_36754053f8;
  puVar11 = PTR_vtable_36754053c0;
  *(undefined8 *)(this + 0x20) = 0;
  this[0x28] = (AoapTransport)0x0;
  *(AoapTransport **)(this + 0x30) = this;
  *(undefined8 *)(this + 0x40) = 0;
  this[0x48] = (AoapTransport)0x0;
  *(AoapTransport **)(this + 0x50) = this;
  this[0x58] = (AoapTransport)0x0;
  *(undefined8 *)(this + 0x68) = 0;
  *(undefined **)(this + 0x18) = puVar8 + 0x10;
  *(undefined **)(this + 0x38) = puVar11 + 0x10;
                    /* try { // try from 36752036f2 to 36752036f6 has its CatchHandler @ 3675203baa
                        */
  puVar10 = operator_new(4);
  *(undefined4 **)(this + 0x60) = puVar10;
  *puVar10 = 1;
  *(undefined4 *)(this + 0x70) = 0;
  *(undefined4 *)(this + 0x74) = 400;
  *(undefined4 *)(this + 0x78) = 0;
  *(undefined4 *)(this + 0x7c) = 0x19a;
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      if (pvVar3 != (void *)0x0) {
        *(undefined **)((long)pvVar3 + 0x1968) = PTR_vtable_36754053c8 + 0x10;
        SslWrapper::~SslWrapper((SslWrapper *)((long)pvVar3 + 0x1aa0));
        piVar4 = *(int **)((long)pvVar3 + 0x1a90);
        if (piVar4 != (int *)0x0) {
          LOCK();
          *piVar4 = *piVar4 + -1;
          UNLOCK();
          if (*piVar4 == 0) {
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
        puVar14 = (undefined8 *)((long)pvVar3 + 0x1900);
        while (puVar7 = puVar14, puVar7 != (undefined8 *)((long)pvVar3 + 0x900)) {
          puVar14 = puVar7 + -2;
          piVar4 = (int *)*puVar14;
          if (piVar4 != (int *)0x0) {
            LOCK();
            *piVar4 = *piVar4 + -1;
            UNLOCK();
            if (*piVar4 == 0) {
              pvVar5 = (void *)puVar7[-1];
              if (pvVar5 != (void *)0x0) {
                Mutex::~Mutex((Mutex *)((long)pvVar5 + 0xd8));
                Mutex::~Mutex((Mutex *)((long)pvVar5 + 0xb0));
                local_5d8 = *(undefined8 *)((long)pvVar5 + 0x80);
                local_5f0 = *(undefined8 *)((long)pvVar5 + 0xa8);
                local_5e8 = *(undefined8 *)((long)pvVar5 + 0x70);
                local_608 = *(undefined8 *)((long)pvVar5 + 0x90);
                local_600 = *(undefined8 *)((long)pvVar5 + 0x98);
                local_5f8 = *(undefined8 *)((long)pvVar5 + 0xa0);
                local_5e0 = *(undefined8 *)((long)pvVar5 + 0x78);
                local_5d0 = *(undefined8 *)((long)pvVar5 + 0x88);
                std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_destroy_data_aux
                          ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)
                           ((long)pvVar5 + 0x60),&local_5e8,&local_608);
                pvVar13 = *(void **)((long)pvVar5 + 0x60);
                if (pvVar13 != (void *)0x0) {
                  puVar12 = *(undefined8 **)((long)pvVar5 + 0x88);
                  puVar1 = (undefined8 *)(*(long *)((long)pvVar5 + 0xa8) + 8);
                  if (puVar12 < puVar1) {
                    do {
                      pvVar13 = (void *)*puVar12;
                      puVar12 = puVar12 + 1;
                      operator_delete(pvVar13);
                    } while (puVar12 < puVar1);
                    pvVar13 = *(void **)((long)pvVar5 + 0x60);
                  }
                  operator_delete(pvVar13);
                }
                local_5d8 = *(undefined8 *)((long)pvVar5 + 0x30);
                local_5f0 = *(undefined8 *)((long)pvVar5 + 0x58);
                local_5e8 = *(undefined8 *)((long)pvVar5 + 0x20);
                local_608 = *(undefined8 *)((long)pvVar5 + 0x40);
                local_600 = *(undefined8 *)((long)pvVar5 + 0x48);
                local_5f8 = *(undefined8 *)((long)pvVar5 + 0x50);
                local_5e0 = *(undefined8 *)((long)pvVar5 + 0x28);
                local_5d0 = *(undefined8 *)((long)pvVar5 + 0x38);
                std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_destroy_data_aux
                          ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)
                           ((long)pvVar5 + 0x10),&local_5e8,&local_608);
                pvVar13 = *(void **)((long)pvVar5 + 0x10);
                if (pvVar13 != (void *)0x0) {
                  puVar12 = *(undefined8 **)((long)pvVar5 + 0x38);
                  puVar1 = (undefined8 *)(*(long *)((long)pvVar5 + 0x58) + 8);
                  if (puVar12 < puVar1) {
                    do {
                      pvVar13 = (void *)*puVar12;
                      puVar12 = puVar12 + 1;
                      operator_delete(pvVar13);
                    } while (puVar12 < puVar1);
                    pvVar13 = *(void **)((long)pvVar5 + 0x10);
                  }
                  operator_delete(pvVar13);
                }
                operator_delete(pvVar5);
              }
              puVar7[-1] = 0;
              operator_delete((void *)*puVar14);
            }
          }
        }
        operator_delete(pvVar3);
      }
      operator_delete(piVar2);
    }
  }
  puVar11 = PTR_vtable_36754053d8;
  *(undefined8 *)(this + 0x88) = 0;
  *(undefined8 *)(this + 0x90) = 0;
  *(undefined8 *)(this + 0x98) = 0;
  *(undefined8 *)(this + 0xa0) = 0;
  *(undefined **)this = puVar11 + 0x10;
  puVar11 = PTR_dlt_context_aauto_transport_36754053a8;
  if (param_3 == (undefined4 *)0x0) {
    *(undefined4 *)(this + 0x80) = 0xffffffff;
    *(undefined4 *)(this + 0x84) = 0xffffffff;
    pcVar6 = *(char **)(puVar11 + 8);
    if ((pcVar6 != (char *)0x0) && ('\x01' < *pcVar6)) {
      snprintf(local_5b8,0x56e,"%s() Invalid parameter inAoapTransportInfo=%p","AoapTransport",
               (void *)0x0);
                    /* try { // try from 3675203b71 to 3675203b91 has its CatchHandler @ 3675203b97
                        */
      iVar9 = dlt_user_log_write_start(puVar11,&local_5e8,2);
      if (iVar9 == 1) {
        dlt_user_log_write_string(&local_5e8,local_5b8);
        dlt_user_log_write_finish(&local_5e8);
      }
    }
  }
  else {
    *(undefined4 *)(this + 0x80) = *param_3;
    *(undefined4 *)(this + 0x84) = param_3[1];
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

