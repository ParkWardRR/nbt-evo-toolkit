// queueOutgoing @ 3676560cc0
// why: name:queueOutgoing


/* ChannelManager::queueOutgoing(int, bool, void*, unsigned long, bool) */

undefined4 __thiscall
ChannelManager::queueOutgoing
          (ChannelManager *this,int param_1,bool param_2,void *param_3,ulong param_4,bool param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  int *piVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  void *pvVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  long in_FS_OFFSET;
  undefined4 local_7c;
  Autolock local_68 [16];
  int *local_58;
  void *local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  local_58 = (int *)0x0;
  local_50 = (void *)0x0;
                    /* try { // try from 3676560d2a to 367656133b has its CatchHandler @ 3676561b42
                        */
  Autolock::Autolock(local_68,(Mutex *)(this + 0x1010));
  pvVar6 = local_50;
  if (local_58 != (int *)0x0) {
    LOCK();
    *local_58 = *local_58 + -1;
    UNLOCK();
    if (*local_58 == 0) {
      if (local_50 != (void *)0x0) {
        Mutex::~Mutex((Mutex *)((long)local_50 + 0xd8));
        Mutex::~Mutex((Mutex *)((long)pvVar6 + 0xb0));
        puVar8 = *(undefined8 **)((long)pvVar6 + 0x90);
        puVar9 = *(undefined8 **)((long)pvVar6 + 0x70);
        puVar12 = *(undefined8 **)((long)pvVar6 + 0x88);
        puVar11 = *(undefined8 **)((long)pvVar6 + 0x98);
        puVar2 = *(undefined8 **)((long)pvVar6 + 0xa8);
        puVar3 = *(undefined8 **)((long)pvVar6 + 0x80);
        puVar13 = puVar12 + 1;
        if (puVar13 < puVar2) {
          do {
            puVar7 = (undefined8 *)*puVar13;
            puVar1 = puVar7 + 0x40;
            do {
              piVar4 = (int *)*puVar7;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar7[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar5 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar5 != (undefined8 *)0x0) {
                          free((void *)*puVar5);
                          operator_delete(puVar5);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar7[1] = 0;
                  operator_delete((void *)*puVar7);
                }
              }
              puVar7 = puVar7 + 2;
            } while (puVar1 != puVar7);
            puVar13 = puVar13 + 1;
          } while (puVar13 < puVar2);
        }
        if (puVar2 == puVar12) {
          if (puVar8 != puVar9) {
            do {
              piVar4 = (int *)*puVar9;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar9[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar12 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar12 != (undefined8 *)0x0) {
                          free((void *)*puVar12);
                          operator_delete(puVar12);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar9[1] = 0;
                  operator_delete((void *)*puVar9);
                }
              }
              puVar9 = puVar9 + 2;
            } while (puVar8 != puVar9);
          }
        }
        else {
          if (puVar9 != puVar3) {
            do {
              piVar4 = (int *)*puVar9;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar9[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar12 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar12 != (undefined8 *)0x0) {
                          free((void *)*puVar12);
                          operator_delete(puVar12);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar9[1] = 0;
                  operator_delete((void *)*puVar9);
                }
              }
              puVar9 = puVar9 + 2;
            } while (puVar3 != puVar9);
          }
          for (; puVar8 != puVar11; puVar11 = puVar11 + 2) {
            piVar4 = (int *)*puVar11;
            if (piVar4 != (int *)0x0) {
              LOCK();
              *piVar4 = *piVar4 + -1;
              UNLOCK();
              if (*piVar4 == 0) {
                pvVar10 = (void *)puVar11[1];
                if (pvVar10 != (void *)0x0) {
                  piVar4 = *(int **)((long)pvVar10 + 0x10);
                  if (piVar4 != (int *)0x0) {
                    LOCK();
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (*piVar4 == 0) {
                      puVar9 = *(undefined8 **)((long)pvVar10 + 0x18);
                      if (puVar9 != (undefined8 *)0x0) {
                        free((void *)*puVar9);
                        operator_delete(puVar9);
                      }
                      *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar10 + 0x10));
                    }
                  }
                  operator_delete(pvVar10);
                }
                puVar11[1] = 0;
                operator_delete((void *)*puVar11);
              }
            }
          }
        }
        pvVar10 = *(void **)((long)pvVar6 + 0x60);
        if (pvVar10 != (void *)0x0) {
          puVar9 = *(undefined8 **)((long)pvVar6 + 0x88);
          puVar8 = (undefined8 *)(*(long *)((long)pvVar6 + 0xa8) + 8);
          if (puVar9 < puVar8) {
            do {
              operator_delete((void *)*puVar9);
              puVar9 = puVar9 + 1;
            } while (puVar9 < puVar8);
            pvVar10 = *(void **)((long)pvVar6 + 0x60);
          }
          operator_delete(pvVar10);
        }
        puVar8 = *(undefined8 **)((long)pvVar6 + 0x40);
        puVar9 = *(undefined8 **)((long)pvVar6 + 0x20);
        puVar12 = *(undefined8 **)((long)pvVar6 + 0x48);
        puVar11 = *(undefined8 **)((long)pvVar6 + 0x58);
        puVar2 = *(undefined8 **)((long)pvVar6 + 0x30);
        puVar3 = *(undefined8 **)((long)pvVar6 + 0x38);
        puVar13 = puVar3 + 1;
        if (puVar13 < puVar11) {
          do {
            puVar7 = (undefined8 *)*puVar13;
            puVar1 = puVar7 + 0x40;
            do {
              piVar4 = (int *)*puVar7;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar7[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar5 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar5 != (undefined8 *)0x0) {
                          free((void *)*puVar5);
                          operator_delete(puVar5);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar7[1] = 0;
                  operator_delete((void *)*puVar7);
                }
              }
              puVar7 = puVar7 + 2;
            } while (puVar1 != puVar7);
            puVar13 = puVar13 + 1;
          } while (puVar13 < puVar11);
        }
        if (puVar11 == puVar3) {
          if (puVar8 != puVar9) {
            do {
              piVar4 = (int *)*puVar9;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar9[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar12 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar12 != (undefined8 *)0x0) {
                          free((void *)*puVar12);
                          operator_delete(puVar12);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar9[1] = 0;
                  operator_delete((void *)*puVar9);
                }
              }
              puVar9 = puVar9 + 2;
            } while (puVar8 != puVar9);
          }
        }
        else {
          if (puVar9 != puVar2) {
            do {
              piVar4 = (int *)*puVar9;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar9[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar11 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar11 != (undefined8 *)0x0) {
                          free((void *)*puVar11);
                          operator_delete(puVar11);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar9[1] = 0;
                  operator_delete((void *)*puVar9);
                }
              }
              puVar9 = puVar9 + 2;
            } while (puVar2 != puVar9);
          }
          for (; puVar8 != puVar12; puVar12 = puVar12 + 2) {
            piVar4 = (int *)*puVar12;
            if (piVar4 != (int *)0x0) {
              LOCK();
              *piVar4 = *piVar4 + -1;
              UNLOCK();
              if (*piVar4 == 0) {
                pvVar10 = (void *)puVar12[1];
                if (pvVar10 != (void *)0x0) {
                  piVar4 = *(int **)((long)pvVar10 + 0x10);
                  if (piVar4 != (int *)0x0) {
                    LOCK();
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (*piVar4 == 0) {
                      puVar9 = *(undefined8 **)((long)pvVar10 + 0x18);
                      if (puVar9 != (undefined8 *)0x0) {
                        free((void *)*puVar9);
                        operator_delete(puVar9);
                      }
                      *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar10 + 0x10));
                    }
                  }
                  operator_delete(pvVar10);
                }
                puVar12[1] = 0;
                operator_delete((void *)*puVar12);
              }
            }
          }
        }
        pvVar10 = *(void **)((long)pvVar6 + 0x10);
        if (pvVar10 != (void *)0x0) {
          puVar9 = *(undefined8 **)((long)pvVar6 + 0x38);
          puVar8 = (undefined8 *)(*(long *)((long)pvVar6 + 0x58) + 8);
          if (puVar9 < puVar8) {
            do {
              operator_delete((void *)*puVar9);
              puVar9 = puVar9 + 1;
            } while (puVar9 < puVar8);
            pvVar10 = *(void **)((long)pvVar6 + 0x10);
          }
          operator_delete(pvVar10);
        }
        operator_delete(pvVar6);
      }
      local_50 = (void *)0x0;
      operator_delete(local_58);
    }
  }
  local_50 = *(void **)(this + (long)param_1 * 0x10 + 8);
  local_58 = *(int **)(this + (long)param_1 * 0x10);
  if (local_58 != (int *)0x0) {
    LOCK();
    *local_58 = *local_58 + 1;
    UNLOCK();
  }
  if (local_50 == (void *)0x0) {
    Autolock::~Autolock(local_68);
    local_7c = 0xfffffffb;
  }
  else {
    Autolock::~Autolock(local_68);
    messageToFrames(this,param_1,param_2,param_3,param_4,(shared_ptr *)&local_58,param_5);
    local_7c = 0;
  }
  pvVar6 = local_50;
  if (local_58 != (int *)0x0) {
    LOCK();
    *local_58 = *local_58 + -1;
    UNLOCK();
    if (*local_58 == 0) {
      if (local_50 != (void *)0x0) {
        Mutex::~Mutex((Mutex *)((long)local_50 + 0xd8));
        Mutex::~Mutex((Mutex *)((long)pvVar6 + 0xb0));
        puVar8 = *(undefined8 **)((long)pvVar6 + 0x90);
        puVar9 = *(undefined8 **)((long)pvVar6 + 0x70);
        puVar12 = *(undefined8 **)((long)pvVar6 + 0x88);
        puVar11 = *(undefined8 **)((long)pvVar6 + 0x98);
        puVar2 = *(undefined8 **)((long)pvVar6 + 0xa8);
        puVar3 = *(undefined8 **)((long)pvVar6 + 0x80);
        puVar13 = puVar12 + 1;
        if (puVar13 < puVar2) {
          do {
            puVar7 = (undefined8 *)*puVar13;
            puVar1 = puVar7 + 0x40;
            do {
              piVar4 = (int *)*puVar7;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar7[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar5 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar5 != (undefined8 *)0x0) {
                          free((void *)*puVar5);
                          operator_delete(puVar5);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar7[1] = 0;
                  operator_delete((void *)*puVar7);
                }
              }
              puVar7 = puVar7 + 2;
            } while (puVar1 != puVar7);
            puVar13 = puVar13 + 1;
          } while (puVar13 < puVar2);
        }
        if (puVar2 == puVar12) {
          if (puVar8 != puVar9) {
            do {
              piVar4 = (int *)*puVar9;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar9[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar12 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar12 != (undefined8 *)0x0) {
                          free((void *)*puVar12);
                          operator_delete(puVar12);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar9[1] = 0;
                  operator_delete((void *)*puVar9);
                }
              }
              puVar9 = puVar9 + 2;
            } while (puVar8 != puVar9);
          }
        }
        else {
          if (puVar9 != puVar3) {
            do {
              piVar4 = (int *)*puVar9;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar9[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar12 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar12 != (undefined8 *)0x0) {
                          free((void *)*puVar12);
                          operator_delete(puVar12);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar9[1] = 0;
                  operator_delete((void *)*puVar9);
                }
              }
              puVar9 = puVar9 + 2;
            } while (puVar3 != puVar9);
          }
          for (; puVar8 != puVar11; puVar11 = puVar11 + 2) {
            piVar4 = (int *)*puVar11;
            if (piVar4 != (int *)0x0) {
              LOCK();
              *piVar4 = *piVar4 + -1;
              UNLOCK();
              if (*piVar4 == 0) {
                pvVar10 = (void *)puVar11[1];
                if (pvVar10 != (void *)0x0) {
                  piVar4 = *(int **)((long)pvVar10 + 0x10);
                  if (piVar4 != (int *)0x0) {
                    LOCK();
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (*piVar4 == 0) {
                      puVar9 = *(undefined8 **)((long)pvVar10 + 0x18);
                      if (puVar9 != (undefined8 *)0x0) {
                        free((void *)*puVar9);
                        operator_delete(puVar9);
                      }
                      *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar10 + 0x10));
                    }
                  }
                  operator_delete(pvVar10);
                }
                puVar11[1] = 0;
                operator_delete((void *)*puVar11);
              }
            }
          }
        }
        pvVar10 = *(void **)((long)pvVar6 + 0x60);
        if (pvVar10 != (void *)0x0) {
          puVar8 = *(undefined8 **)((long)pvVar6 + 0x88);
          puVar9 = (undefined8 *)(*(long *)((long)pvVar6 + 0xa8) + 8);
          if (puVar8 < puVar9) {
            do {
              pvVar10 = (void *)*puVar8;
              puVar8 = puVar8 + 1;
              operator_delete(pvVar10);
            } while (puVar8 < puVar9);
            pvVar10 = *(void **)((long)pvVar6 + 0x60);
          }
          operator_delete(pvVar10);
        }
        puVar8 = *(undefined8 **)((long)pvVar6 + 0x40);
        puVar9 = *(undefined8 **)((long)pvVar6 + 0x20);
        puVar12 = *(undefined8 **)((long)pvVar6 + 0x48);
        puVar11 = *(undefined8 **)((long)pvVar6 + 0x58);
        puVar2 = *(undefined8 **)((long)pvVar6 + 0x30);
        puVar3 = *(undefined8 **)((long)pvVar6 + 0x38);
        puVar13 = puVar3 + 1;
        if (puVar13 < puVar11) {
          do {
            puVar7 = (undefined8 *)*puVar13;
            puVar1 = puVar7 + 0x40;
            do {
              piVar4 = (int *)*puVar7;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar7[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar5 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar5 != (undefined8 *)0x0) {
                          free((void *)*puVar5);
                          operator_delete(puVar5);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar7[1] = 0;
                  operator_delete((void *)*puVar7);
                }
              }
              puVar7 = puVar7 + 2;
            } while (puVar1 != puVar7);
            puVar13 = puVar13 + 1;
          } while (puVar13 < puVar11);
        }
        if (puVar11 == puVar3) {
          if (puVar8 != puVar9) {
            do {
              piVar4 = (int *)*puVar9;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar9[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar12 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar12 != (undefined8 *)0x0) {
                          free((void *)*puVar12);
                          operator_delete(puVar12);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar9[1] = 0;
                  operator_delete((void *)*puVar9);
                }
              }
              puVar9 = puVar9 + 2;
            } while (puVar8 != puVar9);
          }
        }
        else {
          if (puVar9 != puVar2) {
            do {
              piVar4 = (int *)*puVar9;
              if (piVar4 != (int *)0x0) {
                LOCK();
                *piVar4 = *piVar4 + -1;
                UNLOCK();
                if (*piVar4 == 0) {
                  pvVar10 = (void *)puVar9[1];
                  if (pvVar10 != (void *)0x0) {
                    piVar4 = *(int **)((long)pvVar10 + 0x10);
                    if (piVar4 != (int *)0x0) {
                      LOCK();
                      *piVar4 = *piVar4 + -1;
                      UNLOCK();
                      if (*piVar4 == 0) {
                        puVar11 = *(undefined8 **)((long)pvVar10 + 0x18);
                        if (puVar11 != (undefined8 *)0x0) {
                          free((void *)*puVar11);
                          operator_delete(puVar11);
                        }
                        *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                        operator_delete(*(void **)((long)pvVar10 + 0x10));
                      }
                    }
                    operator_delete(pvVar10);
                  }
                  puVar9[1] = 0;
                  operator_delete((void *)*puVar9);
                }
              }
              puVar9 = puVar9 + 2;
            } while (puVar2 != puVar9);
          }
          for (; puVar8 != puVar12; puVar12 = puVar12 + 2) {
            piVar4 = (int *)*puVar12;
            if (piVar4 != (int *)0x0) {
              LOCK();
              *piVar4 = *piVar4 + -1;
              UNLOCK();
              if (*piVar4 == 0) {
                pvVar10 = (void *)puVar12[1];
                if (pvVar10 != (void *)0x0) {
                  piVar4 = *(int **)((long)pvVar10 + 0x10);
                  if (piVar4 != (int *)0x0) {
                    LOCK();
                    *piVar4 = *piVar4 + -1;
                    UNLOCK();
                    if (*piVar4 == 0) {
                      puVar9 = *(undefined8 **)((long)pvVar10 + 0x18);
                      if (puVar9 != (undefined8 *)0x0) {
                        free((void *)*puVar9);
                        operator_delete(puVar9);
                      }
                      *(undefined8 *)((long)pvVar10 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar10 + 0x10));
                    }
                  }
                  operator_delete(pvVar10);
                }
                puVar12[1] = 0;
                operator_delete((void *)*puVar12);
              }
            }
          }
        }
        pvVar10 = *(void **)((long)pvVar6 + 0x10);
        if (pvVar10 != (void *)0x0) {
          puVar8 = *(undefined8 **)((long)pvVar6 + 0x38);
          puVar9 = (undefined8 *)(*(long *)((long)pvVar6 + 0x58) + 8);
          if (puVar8 < puVar9) {
            do {
              pvVar10 = (void *)*puVar8;
              puVar8 = puVar8 + 1;
              operator_delete(pvVar10);
            } while (puVar8 < puVar9);
            pvVar10 = *(void **)((long)pvVar6 + 0x10);
          }
          operator_delete(pvVar10);
        }
        operator_delete(pvVar6);
      }
      local_50 = (void *)0x0;
      operator_delete(local_58);
    }
  }
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_7c;
}

