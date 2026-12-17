// unregisterChannel @ 367655def0
// why: name:registerChannel


/* ChannelManager::unregisterChannel(unsigned char) */

undefined8 __thiscall ChannelManager::unregisterChannel(ChannelManager *this,uchar param_1)

{
  undefined8 *puVar1;
  ChannelManager *pCVar2;
  int *piVar3;
  void *pvVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  long in_FS_OFFSET;
  Autolock local_48 [8];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  Autolock::Autolock(local_48,(Mutex *)(this + 0x1010));
  pCVar2 = this + (ulong)param_1 * 0x10;
  if (*(long *)(pCVar2 + 8) == 0) {
    uVar11 = 0xfffffffb;
    goto LAB_367655e4bb;
  }
                    /* try { // try from 367655df4b to 367655df4f has its CatchHandler @ 367655e606
                        */
  piVar8 = operator_new(4);
  *piVar8 = 1;
  piVar3 = *(int **)pCVar2;
  if (piVar3 == (int *)0x0) {
LAB_367655e48f:
    *(undefined8 *)(pCVar2 + 8) = 0;
    *(int **)pCVar2 = piVar8;
  }
  else {
    LOCK();
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (*piVar3 != 0) goto LAB_367655e48f;
    pvVar4 = *(void **)(pCVar2 + 8);
    if (pvVar4 != (void *)0x0) {
      Mutex::~Mutex((Mutex *)((long)pvVar4 + 0xd8));
      Mutex::~Mutex((Mutex *)((long)pvVar4 + 0xb0));
      puVar5 = *(undefined8 **)((long)pvVar4 + 0x90);
      puVar10 = *(undefined8 **)((long)pvVar4 + 0x88);
      puVar15 = *(undefined8 **)((long)pvVar4 + 0xa8);
      puVar14 = *(undefined8 **)((long)pvVar4 + 0x98);
      puVar12 = *(undefined8 **)((long)pvVar4 + 0x70);
      puVar6 = *(undefined8 **)((long)pvVar4 + 0x80);
      puVar16 = puVar10 + 1;
      if (puVar16 < puVar15) {
        do {
          puVar9 = (undefined8 *)*puVar16;
          puVar1 = puVar9 + 0x40;
          do {
            piVar3 = (int *)*puVar9;
            if (piVar3 != (int *)0x0) {
              LOCK();
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (*piVar3 == 0) {
                pvVar13 = (void *)puVar9[1];
                if (pvVar13 != (void *)0x0) {
                  piVar3 = *(int **)((long)pvVar13 + 0x10);
                  if (piVar3 != (int *)0x0) {
                    LOCK();
                    *piVar3 = *piVar3 + -1;
                    UNLOCK();
                    if (*piVar3 == 0) {
                      puVar7 = *(undefined8 **)((long)pvVar13 + 0x18);
                      if (puVar7 != (undefined8 *)0x0) {
                        free((void *)*puVar7);
                        operator_delete(puVar7);
                      }
                      *(undefined8 *)((long)pvVar13 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar13 + 0x10));
                    }
                  }
                  operator_delete(pvVar13);
                }
                puVar9[1] = 0;
                operator_delete((void *)*puVar9);
              }
            }
            puVar9 = puVar9 + 2;
          } while (puVar1 != puVar9);
          puVar16 = puVar16 + 1;
        } while (puVar16 < puVar15);
      }
      if (puVar15 == puVar10) {
        for (; puVar5 != puVar12; puVar12 = puVar12 + 2) {
          piVar3 = (int *)*puVar12;
          if (piVar3 != (int *)0x0) {
            LOCK();
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (*piVar3 == 0) {
              pvVar13 = (void *)puVar12[1];
              if (pvVar13 != (void *)0x0) {
                piVar3 = *(int **)((long)pvVar13 + 0x10);
                if (piVar3 != (int *)0x0) {
                  LOCK();
                  *piVar3 = *piVar3 + -1;
                  UNLOCK();
                  if (*piVar3 == 0) {
                    puVar10 = *(undefined8 **)((long)pvVar13 + 0x18);
                    if (puVar10 != (undefined8 *)0x0) {
                      free((void *)*puVar10);
                      operator_delete(puVar10);
                    }
                    *(undefined8 *)((long)pvVar13 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar13 + 0x10));
                  }
                }
                operator_delete(pvVar13);
              }
              puVar12[1] = 0;
              operator_delete((void *)*puVar12);
            }
          }
        }
      }
      else {
        for (; puVar12 != puVar6; puVar12 = puVar12 + 2) {
          piVar3 = (int *)*puVar12;
          if (piVar3 != (int *)0x0) {
            LOCK();
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (*piVar3 == 0) {
              pvVar13 = (void *)puVar12[1];
              if (pvVar13 != (void *)0x0) {
                piVar3 = *(int **)((long)pvVar13 + 0x10);
                if (piVar3 != (int *)0x0) {
                  LOCK();
                  *piVar3 = *piVar3 + -1;
                  UNLOCK();
                  if (*piVar3 == 0) {
                    puVar10 = *(undefined8 **)((long)pvVar13 + 0x18);
                    if (puVar10 != (undefined8 *)0x0) {
                      free((void *)*puVar10);
                      operator_delete(puVar10);
                    }
                    *(undefined8 *)((long)pvVar13 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar13 + 0x10));
                  }
                }
                operator_delete(pvVar13);
              }
              puVar12[1] = 0;
              operator_delete((void *)*puVar12);
            }
          }
        }
        for (; puVar5 != puVar14; puVar14 = puVar14 + 2) {
          piVar3 = (int *)*puVar14;
          if (piVar3 != (int *)0x0) {
            LOCK();
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (*piVar3 == 0) {
              pvVar13 = (void *)puVar14[1];
              if (pvVar13 != (void *)0x0) {
                piVar3 = *(int **)((long)pvVar13 + 0x10);
                if (piVar3 != (int *)0x0) {
                  LOCK();
                  *piVar3 = *piVar3 + -1;
                  UNLOCK();
                  if (*piVar3 == 0) {
                    puVar10 = *(undefined8 **)((long)pvVar13 + 0x18);
                    if (puVar10 != (undefined8 *)0x0) {
                      free((void *)*puVar10);
                      operator_delete(puVar10);
                    }
                    *(undefined8 *)((long)pvVar13 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar13 + 0x10));
                  }
                }
                operator_delete(pvVar13);
              }
              puVar14[1] = 0;
              operator_delete((void *)*puVar14);
            }
          }
        }
      }
      pvVar13 = *(void **)((long)pvVar4 + 0x60);
      if (pvVar13 != (void *)0x0) {
        puVar10 = *(undefined8 **)((long)pvVar4 + 0x88);
        puVar5 = (undefined8 *)(*(long *)((long)pvVar4 + 0xa8) + 8);
        if (puVar10 < puVar5) {
          do {
            pvVar13 = (void *)*puVar10;
            puVar10 = puVar10 + 1;
            operator_delete(pvVar13);
          } while (puVar10 < puVar5);
          pvVar13 = *(void **)((long)pvVar4 + 0x60);
        }
        operator_delete(pvVar13);
      }
      puVar5 = *(undefined8 **)((long)pvVar4 + 0x40);
      puVar10 = *(undefined8 **)((long)pvVar4 + 0x58);
      puVar15 = *(undefined8 **)((long)pvVar4 + 0x48);
      puVar14 = *(undefined8 **)((long)pvVar4 + 0x20);
      puVar12 = *(undefined8 **)((long)pvVar4 + 0x30);
      puVar6 = *(undefined8 **)((long)pvVar4 + 0x38);
      puVar16 = puVar6 + 1;
      if (puVar16 < puVar10) {
        do {
          puVar9 = (undefined8 *)*puVar16;
          puVar1 = puVar9 + 0x40;
          do {
            piVar3 = (int *)*puVar9;
            if (piVar3 != (int *)0x0) {
              LOCK();
              *piVar3 = *piVar3 + -1;
              UNLOCK();
              if (*piVar3 == 0) {
                pvVar13 = (void *)puVar9[1];
                if (pvVar13 != (void *)0x0) {
                  piVar3 = *(int **)((long)pvVar13 + 0x10);
                  if (piVar3 != (int *)0x0) {
                    LOCK();
                    *piVar3 = *piVar3 + -1;
                    UNLOCK();
                    if (*piVar3 == 0) {
                      puVar7 = *(undefined8 **)((long)pvVar13 + 0x18);
                      if (puVar7 != (undefined8 *)0x0) {
                        free((void *)*puVar7);
                        operator_delete(puVar7);
                      }
                      *(undefined8 *)((long)pvVar13 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar13 + 0x10));
                    }
                  }
                  operator_delete(pvVar13);
                }
                puVar9[1] = 0;
                operator_delete((void *)*puVar9);
              }
            }
            puVar9 = puVar9 + 2;
          } while (puVar1 != puVar9);
          puVar16 = puVar16 + 1;
        } while (puVar16 < puVar10);
      }
      if (puVar10 == puVar6) {
        for (; puVar5 != puVar14; puVar14 = puVar14 + 2) {
          piVar3 = (int *)*puVar14;
          if (piVar3 != (int *)0x0) {
            LOCK();
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (*piVar3 == 0) {
              pvVar13 = (void *)puVar14[1];
              if (pvVar13 != (void *)0x0) {
                piVar3 = *(int **)((long)pvVar13 + 0x10);
                if (piVar3 != (int *)0x0) {
                  LOCK();
                  *piVar3 = *piVar3 + -1;
                  UNLOCK();
                  if (*piVar3 == 0) {
                    puVar10 = *(undefined8 **)((long)pvVar13 + 0x18);
                    if (puVar10 != (undefined8 *)0x0) {
                      free((void *)*puVar10);
                      operator_delete(puVar10);
                    }
                    *(undefined8 *)((long)pvVar13 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar13 + 0x10));
                  }
                }
                operator_delete(pvVar13);
              }
              puVar14[1] = 0;
              operator_delete((void *)*puVar14);
            }
          }
        }
      }
      else {
        for (; puVar14 != puVar12; puVar14 = puVar14 + 2) {
          piVar3 = (int *)*puVar14;
          if (piVar3 != (int *)0x0) {
            LOCK();
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (*piVar3 == 0) {
              pvVar13 = (void *)puVar14[1];
              if (pvVar13 != (void *)0x0) {
                piVar3 = *(int **)((long)pvVar13 + 0x10);
                if (piVar3 != (int *)0x0) {
                  LOCK();
                  *piVar3 = *piVar3 + -1;
                  UNLOCK();
                  if (*piVar3 == 0) {
                    puVar10 = *(undefined8 **)((long)pvVar13 + 0x18);
                    if (puVar10 != (undefined8 *)0x0) {
                      free((void *)*puVar10);
                      operator_delete(puVar10);
                    }
                    *(undefined8 *)((long)pvVar13 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar13 + 0x10));
                  }
                }
                operator_delete(pvVar13);
              }
              puVar14[1] = 0;
              operator_delete((void *)*puVar14);
            }
          }
        }
        for (; puVar5 != puVar15; puVar15 = puVar15 + 2) {
          piVar3 = (int *)*puVar15;
          if (piVar3 != (int *)0x0) {
            LOCK();
            *piVar3 = *piVar3 + -1;
            UNLOCK();
            if (*piVar3 == 0) {
              pvVar13 = (void *)puVar15[1];
              if (pvVar13 != (void *)0x0) {
                piVar3 = *(int **)((long)pvVar13 + 0x10);
                if (piVar3 != (int *)0x0) {
                  LOCK();
                  *piVar3 = *piVar3 + -1;
                  UNLOCK();
                  if (*piVar3 == 0) {
                    puVar10 = *(undefined8 **)((long)pvVar13 + 0x18);
                    if (puVar10 != (undefined8 *)0x0) {
                      free((void *)*puVar10);
                      operator_delete(puVar10);
                    }
                    *(undefined8 *)((long)pvVar13 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar13 + 0x10));
                  }
                }
                operator_delete(pvVar13);
              }
              puVar15[1] = 0;
              operator_delete((void *)*puVar15);
            }
          }
        }
      }
      pvVar13 = *(void **)((long)pvVar4 + 0x10);
      if (pvVar13 != (void *)0x0) {
        puVar10 = *(undefined8 **)((long)pvVar4 + 0x38);
        puVar5 = (undefined8 *)(*(long *)((long)pvVar4 + 0x58) + 8);
        if (puVar10 < puVar5) {
          do {
            pvVar13 = (void *)*puVar10;
            puVar10 = puVar10 + 1;
            operator_delete(pvVar13);
          } while (puVar10 < puVar5);
          pvVar13 = *(void **)((long)pvVar4 + 0x10);
        }
        operator_delete(pvVar13);
      }
      operator_delete(pvVar4);
    }
    *(undefined8 *)(pCVar2 + 8) = 0;
    operator_delete(*(void **)pCVar2);
    *(undefined8 *)(pCVar2 + 8) = 0;
    *(int **)pCVar2 = piVar8;
  }
  LOCK();
  *piVar8 = *piVar8 + 1;
  UNLOCK();
  LOCK();
  *piVar8 = *piVar8 + -1;
  UNLOCK();
  if (*piVar8 == 0) {
    operator_delete(piVar8);
  }
  uVar11 = 0;
LAB_367655e4bb:
  Autolock::~Autolock(local_48);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar11;
}

