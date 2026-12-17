// init @ 367655d080
// why: addr:0x367655d080


/* ChannelManager::init(MessageRouter*) */

undefined8 __thiscall ChannelManager::init(ChannelManager *this,MessageRouter *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  void *pvVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  void *pvVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  ChannelManager *local_90;
  
  *(MessageRouter **)(this + 0x1000) = param_1;
  this[0x1008] = (ChannelManager)0x1;
  *(undefined8 *)(this + 0x1058) = 0;
  local_90 = this;
  do {
    piVar7 = operator_new(4);
    *piVar7 = 1;
    piVar2 = *(int **)local_90;
    if (piVar2 == (int *)0x0) {
LAB_367655d65e:
      *(undefined8 *)(local_90 + 8) = 0;
      *(int **)local_90 = piVar7;
    }
    else {
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 != 0) goto LAB_367655d65e;
      pvVar3 = *(void **)(local_90 + 8);
      if (pvVar3 != (void *)0x0) {
        Mutex::~Mutex((Mutex *)((long)pvVar3 + 0xd8));
        Mutex::~Mutex((Mutex *)((long)pvVar3 + 0xb0));
        puVar4 = *(undefined8 **)((long)pvVar3 + 0x90);
        puVar9 = *(undefined8 **)((long)pvVar3 + 0x88);
        puVar13 = *(undefined8 **)((long)pvVar3 + 0xa8);
        puVar12 = *(undefined8 **)((long)pvVar3 + 0x98);
        puVar10 = *(undefined8 **)((long)pvVar3 + 0x70);
        puVar5 = *(undefined8 **)((long)pvVar3 + 0x80);
        puVar14 = puVar9 + 1;
        if (puVar14 < puVar13) {
          do {
            puVar8 = (undefined8 *)*puVar14;
            puVar1 = puVar8 + 0x40;
            do {
              piVar2 = (int *)*puVar8;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  pvVar11 = (void *)puVar8[1];
                  if (pvVar11 != (void *)0x0) {
                    piVar2 = *(int **)((long)pvVar11 + 0x10);
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (*piVar2 == 0) {
                        puVar6 = *(undefined8 **)((long)pvVar11 + 0x18);
                        if (puVar6 != (undefined8 *)0x0) {
                          free((void *)*puVar6);
                          operator_delete(puVar6);
                        }
                        *(undefined8 *)((long)pvVar11 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar11 + 0x10));
                      }
                    }
                    operator_delete(pvVar11);
                  }
                  puVar8[1] = 0;
                  operator_delete((void *)*puVar8);
                }
              }
              puVar8 = puVar8 + 2;
            } while (puVar1 != puVar8);
            puVar14 = puVar14 + 1;
          } while (puVar14 < puVar13);
        }
        if (puVar13 == puVar9) {
          for (; puVar4 != puVar10; puVar10 = puVar10 + 2) {
            piVar2 = (int *)*puVar10;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                pvVar11 = (void *)puVar10[1];
                if (pvVar11 != (void *)0x0) {
                  piVar2 = *(int **)((long)pvVar11 + 0x10);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      puVar9 = *(undefined8 **)((long)pvVar11 + 0x18);
                      if (puVar9 != (undefined8 *)0x0) {
                        free((void *)*puVar9);
                        operator_delete(puVar9);
                      }
                      *(undefined8 *)((long)pvVar11 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar11 + 0x10));
                    }
                  }
                  operator_delete(pvVar11);
                }
                puVar10[1] = 0;
                operator_delete((void *)*puVar10);
              }
            }
          }
        }
        else {
          for (; puVar10 != puVar5; puVar10 = puVar10 + 2) {
            piVar2 = (int *)*puVar10;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                pvVar11 = (void *)puVar10[1];
                if (pvVar11 != (void *)0x0) {
                  piVar2 = *(int **)((long)pvVar11 + 0x10);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      puVar9 = *(undefined8 **)((long)pvVar11 + 0x18);
                      if (puVar9 != (undefined8 *)0x0) {
                        free((void *)*puVar9);
                        operator_delete(puVar9);
                      }
                      *(undefined8 *)((long)pvVar11 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar11 + 0x10));
                    }
                  }
                  operator_delete(pvVar11);
                }
                puVar10[1] = 0;
                operator_delete((void *)*puVar10);
              }
            }
          }
          for (; puVar4 != puVar12; puVar12 = puVar12 + 2) {
            piVar2 = (int *)*puVar12;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                pvVar11 = (void *)puVar12[1];
                if (pvVar11 != (void *)0x0) {
                  piVar2 = *(int **)((long)pvVar11 + 0x10);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      puVar9 = *(undefined8 **)((long)pvVar11 + 0x18);
                      if (puVar9 != (undefined8 *)0x0) {
                        free((void *)*puVar9);
                        operator_delete(puVar9);
                      }
                      *(undefined8 *)((long)pvVar11 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar11 + 0x10));
                    }
                  }
                  operator_delete(pvVar11);
                }
                puVar12[1] = 0;
                operator_delete((void *)*puVar12);
              }
            }
          }
        }
        pvVar11 = *(void **)((long)pvVar3 + 0x60);
        if (pvVar11 != (void *)0x0) {
          puVar9 = *(undefined8 **)((long)pvVar3 + 0x88);
          puVar4 = (undefined8 *)(*(long *)((long)pvVar3 + 0xa8) + 8);
          if (puVar9 < puVar4) {
            do {
              pvVar11 = (void *)*puVar9;
              puVar9 = puVar9 + 1;
              operator_delete(pvVar11);
            } while (puVar9 < puVar4);
            pvVar11 = *(void **)((long)pvVar3 + 0x60);
          }
          operator_delete(pvVar11);
        }
        puVar4 = *(undefined8 **)((long)pvVar3 + 0x40);
        puVar9 = *(undefined8 **)((long)pvVar3 + 0x58);
        puVar13 = *(undefined8 **)((long)pvVar3 + 0x48);
        puVar12 = *(undefined8 **)((long)pvVar3 + 0x20);
        puVar10 = *(undefined8 **)((long)pvVar3 + 0x30);
        puVar5 = *(undefined8 **)((long)pvVar3 + 0x38);
        puVar14 = puVar5 + 1;
        if (puVar14 < puVar9) {
          do {
            puVar8 = (undefined8 *)*puVar14;
            puVar1 = puVar8 + 0x40;
            do {
              piVar2 = (int *)*puVar8;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  pvVar11 = (void *)puVar8[1];
                  if (pvVar11 != (void *)0x0) {
                    piVar2 = *(int **)((long)pvVar11 + 0x10);
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (*piVar2 == 0) {
                        puVar6 = *(undefined8 **)((long)pvVar11 + 0x18);
                        if (puVar6 != (undefined8 *)0x0) {
                          free((void *)*puVar6);
                          operator_delete(puVar6);
                        }
                        *(undefined8 *)((long)pvVar11 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar11 + 0x10));
                      }
                    }
                    operator_delete(pvVar11);
                  }
                  puVar8[1] = 0;
                  operator_delete((void *)*puVar8);
                }
              }
              puVar8 = puVar8 + 2;
            } while (puVar1 != puVar8);
            puVar14 = puVar14 + 1;
          } while (puVar14 < puVar9);
        }
        if (puVar9 == puVar5) {
          for (; puVar4 != puVar12; puVar12 = puVar12 + 2) {
            piVar2 = (int *)*puVar12;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                pvVar11 = (void *)puVar12[1];
                if (pvVar11 != (void *)0x0) {
                  piVar2 = *(int **)((long)pvVar11 + 0x10);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      puVar9 = *(undefined8 **)((long)pvVar11 + 0x18);
                      if (puVar9 != (undefined8 *)0x0) {
                        free((void *)*puVar9);
                        operator_delete(puVar9);
                      }
                      *(undefined8 *)((long)pvVar11 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar11 + 0x10));
                    }
                  }
                  operator_delete(pvVar11);
                }
                puVar12[1] = 0;
                operator_delete((void *)*puVar12);
              }
            }
          }
        }
        else {
          for (; puVar12 != puVar10; puVar12 = puVar12 + 2) {
            piVar2 = (int *)*puVar12;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                pvVar11 = (void *)puVar12[1];
                if (pvVar11 != (void *)0x0) {
                  piVar2 = *(int **)((long)pvVar11 + 0x10);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      puVar9 = *(undefined8 **)((long)pvVar11 + 0x18);
                      if (puVar9 != (undefined8 *)0x0) {
                        free((void *)*puVar9);
                        operator_delete(puVar9);
                      }
                      *(undefined8 *)((long)pvVar11 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar11 + 0x10));
                    }
                  }
                  operator_delete(pvVar11);
                }
                puVar12[1] = 0;
                operator_delete((void *)*puVar12);
              }
            }
          }
          for (; puVar4 != puVar13; puVar13 = puVar13 + 2) {
            piVar2 = (int *)*puVar13;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                pvVar11 = (void *)puVar13[1];
                if (pvVar11 != (void *)0x0) {
                  piVar2 = *(int **)((long)pvVar11 + 0x10);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      puVar9 = *(undefined8 **)((long)pvVar11 + 0x18);
                      if (puVar9 != (undefined8 *)0x0) {
                        free((void *)*puVar9);
                        operator_delete(puVar9);
                      }
                      *(undefined8 *)((long)pvVar11 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar11 + 0x10));
                    }
                  }
                  operator_delete(pvVar11);
                }
                puVar13[1] = 0;
                operator_delete((void *)*puVar13);
              }
            }
          }
        }
        pvVar11 = *(void **)((long)pvVar3 + 0x10);
        if (pvVar11 != (void *)0x0) {
          puVar9 = *(undefined8 **)((long)pvVar3 + 0x38);
          puVar4 = (undefined8 *)(*(long *)((long)pvVar3 + 0x58) + 8);
          if (puVar9 < puVar4) {
            do {
              pvVar11 = (void *)*puVar9;
              puVar9 = puVar9 + 1;
              operator_delete(pvVar11);
            } while (puVar9 < puVar4);
            pvVar11 = *(void **)((long)pvVar3 + 0x10);
          }
          operator_delete(pvVar11);
        }
        operator_delete(pvVar3);
      }
      *(undefined8 *)(local_90 + 8) = 0;
      operator_delete(*(void **)local_90);
      *(undefined8 *)(local_90 + 8) = 0;
      *(int **)local_90 = piVar7;
    }
    LOCK();
    *piVar7 = *piVar7 + 1;
    UNLOCK();
    LOCK();
    *piVar7 = *piVar7 + -1;
    UNLOCK();
    if (*piVar7 == 0) {
      operator_delete(piVar7);
    }
    local_90 = local_90 + 0x10;
    if (local_90 == this + 0x1000) {
      *(undefined4 *)(this + 0x1060) = 0xff;
      return 1;
    }
  } while( true );
}

