// queueIncoming @ 36765620d0
// why: name:queueIncoming


/* ChannelManager::queueIncoming(shared_ptr<IoBuffer> const&) */

undefined4 __thiscall ChannelManager::queueIncoming(ChannelManager *this,shared_ptr *param_1)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  Channel *pCVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  void *pvVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  long in_FS_OFFSET;
  undefined4 local_b4;
  bool local_7b;
  bool local_7a;
  char local_79;
  int *local_78;
  undefined8 *local_70;
  int *local_68;
  Channel *local_60;
  int *local_58;
  undefined8 *local_50;
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  if (this[0x1008] == (ChannelManager)0x0) {
    sendFramingError(this);
    local_b4 = 0xffffff05;
    goto LAB_36765621fc;
  }
  local_70 = operator_new(0x20);
  *local_70 = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0;
  local_78 = operator_new(4);
  *local_78 = 1;
                    /* try { // try from 3676562158 to 3676562188 has its CatchHandler @ 36765629f4
                        */
  iVar10 = decodeFrame(this,(shared_ptr *)&local_78,param_1);
  if (iVar10 == -0xfb) {
                    /* try { // try from 3676562835 to 3676562839 has its CatchHandler @ 36765629f4
                        */
    sendFramingError(this);
    local_b4 = 0xffffff05;
  }
  else if ((*(byte *)((long)local_70 + 1) & 4) == 0) {
    local_7b = false;
    local_7a = false;
    local_68 = (int *)0x0;
    local_60 = (Channel *)0x0;
                    /* try { // try from 3676562264 to 36765627c5 has its CatchHandler @ 36765629ea
                        */
    checkFragment(this,(shared_ptr *)&local_78,(shared_ptr *)&local_68,&local_7a,&local_7b);
    if (local_7a == false) {
      sendFramingError(this);
LAB_367656227c:
      local_b4 = 0xffffff05;
    }
    else {
      Channel::enqueueIncoming(local_60,(shared_ptr *)&local_78);
      local_b4 = 0;
      if (local_7b != false) {
        local_79 = '\0';
        framesToMessage((shared_ptr *)&local_58,(bool *)this);
        if (local_79 != '\0') {
                    /* try { // try from 3676562854 to 3676562858 has its CatchHandler @ 36765629af
                        */
          sendFramingError(this);
          if (local_58 != (int *)0x0) {
            LOCK();
            *local_58 = *local_58 + -1;
            UNLOCK();
            if (*local_58 == 0) {
              if (local_50 != (undefined8 *)0x0) {
                free((void *)*local_50);
                operator_delete(local_50);
              }
              local_50 = (undefined8 *)0x0;
              operator_delete(local_58);
            }
          }
          goto LAB_367656227c;
        }
                    /* try { // try from 36765627e3 to 36765627e7 has its CatchHandler @ 36765629af
                        */
        MessageRouter::routeMessage
                  (*(MessageRouter **)(this + 0x1000),(uchar)*local_60,(shared_ptr *)&local_58);
        if (local_58 != (int *)0x0) {
          LOCK();
          *local_58 = *local_58 + -1;
          UNLOCK();
          if (*local_58 == 0) {
            if (local_50 != (undefined8 *)0x0) {
              free((void *)*local_50);
              operator_delete(local_50);
            }
            local_50 = (undefined8 *)0x0;
            operator_delete(local_58);
          }
        }
        local_b4 = 0;
      }
    }
    pCVar9 = local_60;
    if (local_68 != (int *)0x0) {
      LOCK();
      *local_68 = *local_68 + -1;
      UNLOCK();
      if (*local_68 == 0) {
        if (local_60 != (Channel *)0x0) {
          Mutex::~Mutex((Mutex *)(local_60 + 0xd8));
          Mutex::~Mutex((Mutex *)(pCVar9 + 0xb0));
          puVar11 = *(undefined8 **)(pCVar9 + 0x90);
          puVar3 = *(undefined8 **)(pCVar9 + 0xa8);
          puVar14 = *(undefined8 **)(pCVar9 + 0x98);
          puVar12 = *(undefined8 **)(pCVar9 + 0x70);
          puVar4 = *(undefined8 **)(pCVar9 + 0x80);
          puVar5 = *(undefined8 **)(pCVar9 + 0x88);
          puVar8 = puVar5;
          while (puVar8 = puVar8 + 1, puVar8 < puVar3) {
            puVar15 = (undefined8 *)*puVar8;
            puVar1 = puVar15 + 0x40;
            do {
              piVar2 = (int *)*puVar15;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  pvVar13 = (void *)puVar15[1];
                  if (pvVar13 != (void *)0x0) {
                    piVar2 = *(int **)((long)pvVar13 + 0x10);
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (*piVar2 == 0) {
                        puVar6 = *(undefined8 **)((long)pvVar13 + 0x18);
                        if (puVar6 != (undefined8 *)0x0) {
                          free((void *)*puVar6);
                          operator_delete(puVar6);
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
              puVar15 = puVar15 + 2;
            } while (puVar1 != puVar15);
          }
          if (puVar3 == puVar5) {
            for (; puVar11 != puVar12; puVar12 = puVar12 + 2) {
              piVar2 = (int *)*puVar12;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  pvVar13 = (void *)puVar12[1];
                  if (pvVar13 != (void *)0x0) {
                    piVar2 = *(int **)((long)pvVar13 + 0x10);
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (*piVar2 == 0) {
                        puVar3 = *(undefined8 **)((long)pvVar13 + 0x18);
                        if (puVar3 != (undefined8 *)0x0) {
                          free((void *)*puVar3);
                          operator_delete(puVar3);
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
            for (; puVar12 != puVar4; puVar12 = puVar12 + 2) {
              piVar2 = (int *)*puVar12;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  pvVar13 = (void *)puVar12[1];
                  if (pvVar13 != (void *)0x0) {
                    piVar2 = *(int **)((long)pvVar13 + 0x10);
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (*piVar2 == 0) {
                        puVar3 = *(undefined8 **)((long)pvVar13 + 0x18);
                        if (puVar3 != (undefined8 *)0x0) {
                          free((void *)*puVar3);
                          operator_delete(puVar3);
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
            for (; puVar11 != puVar14; puVar14 = puVar14 + 2) {
              piVar2 = (int *)*puVar14;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  pvVar13 = (void *)puVar14[1];
                  if (pvVar13 != (void *)0x0) {
                    piVar2 = *(int **)((long)pvVar13 + 0x10);
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (*piVar2 == 0) {
                        puVar3 = *(undefined8 **)((long)pvVar13 + 0x18);
                        if (puVar3 != (undefined8 *)0x0) {
                          free((void *)*puVar3);
                          operator_delete(puVar3);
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
          pvVar13 = *(void **)(pCVar9 + 0x60);
          if (pvVar13 != (void *)0x0) {
            lVar7 = *(long *)(pCVar9 + 0xa8);
            puVar11 = *(undefined8 **)(pCVar9 + 0x88);
            if (puVar11 < (undefined8 *)(lVar7 + 8U)) {
              do {
                pvVar13 = (void *)*puVar11;
                puVar11 = puVar11 + 1;
                operator_delete(pvVar13);
              } while (puVar11 < (undefined8 *)(lVar7 + 8U));
              pvVar13 = *(void **)(pCVar9 + 0x60);
            }
            operator_delete(pvVar13);
          }
          puVar11 = *(undefined8 **)(pCVar9 + 0x40);
          puVar3 = *(undefined8 **)(pCVar9 + 0x58);
          puVar14 = *(undefined8 **)(pCVar9 + 0x48);
          puVar12 = *(undefined8 **)(pCVar9 + 0x20);
          puVar4 = *(undefined8 **)(pCVar9 + 0x30);
          puVar5 = *(undefined8 **)(pCVar9 + 0x38);
          puVar8 = puVar5;
          while (puVar8 = puVar8 + 1, puVar8 < puVar3) {
            puVar15 = (undefined8 *)*puVar8;
            puVar1 = puVar15 + 0x40;
            do {
              piVar2 = (int *)*puVar15;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  pvVar13 = (void *)puVar15[1];
                  if (pvVar13 != (void *)0x0) {
                    piVar2 = *(int **)((long)pvVar13 + 0x10);
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (*piVar2 == 0) {
                        puVar6 = *(undefined8 **)((long)pvVar13 + 0x18);
                        if (puVar6 != (undefined8 *)0x0) {
                          free((void *)*puVar6);
                          operator_delete(puVar6);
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
              puVar15 = puVar15 + 2;
            } while (puVar1 != puVar15);
          }
          if (puVar3 == puVar5) {
            for (; puVar11 != puVar12; puVar12 = puVar12 + 2) {
              piVar2 = (int *)*puVar12;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  pvVar13 = (void *)puVar12[1];
                  if (pvVar13 != (void *)0x0) {
                    piVar2 = *(int **)((long)pvVar13 + 0x10);
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (*piVar2 == 0) {
                        puVar3 = *(undefined8 **)((long)pvVar13 + 0x18);
                        if (puVar3 != (undefined8 *)0x0) {
                          free((void *)*puVar3);
                          operator_delete(puVar3);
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
            for (; puVar12 != puVar4; puVar12 = puVar12 + 2) {
              piVar2 = (int *)*puVar12;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  pvVar13 = (void *)puVar12[1];
                  if (pvVar13 != (void *)0x0) {
                    piVar2 = *(int **)((long)pvVar13 + 0x10);
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (*piVar2 == 0) {
                        puVar3 = *(undefined8 **)((long)pvVar13 + 0x18);
                        if (puVar3 != (undefined8 *)0x0) {
                          free((void *)*puVar3);
                          operator_delete(puVar3);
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
            for (; puVar11 != puVar14; puVar14 = puVar14 + 2) {
              piVar2 = (int *)*puVar14;
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  pvVar13 = (void *)puVar14[1];
                  if (pvVar13 != (void *)0x0) {
                    piVar2 = *(int **)((long)pvVar13 + 0x10);
                    if (piVar2 != (int *)0x0) {
                      LOCK();
                      *piVar2 = *piVar2 + -1;
                      UNLOCK();
                      if (*piVar2 == 0) {
                        puVar3 = *(undefined8 **)((long)pvVar13 + 0x18);
                        if (puVar3 != (undefined8 *)0x0) {
                          free((void *)*puVar3);
                          operator_delete(puVar3);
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
          pvVar13 = *(void **)(pCVar9 + 0x10);
          if (pvVar13 != (void *)0x0) {
            lVar7 = *(long *)(pCVar9 + 0x58);
            puVar11 = *(undefined8 **)(pCVar9 + 0x38);
            if (puVar11 < (undefined8 *)(lVar7 + 8U)) {
              do {
                pvVar13 = (void *)*puVar11;
                puVar11 = puVar11 + 1;
                operator_delete(pvVar13);
              } while (puVar11 < (undefined8 *)(lVar7 + 8U));
              pvVar13 = *(void **)(pCVar9 + 0x10);
            }
            operator_delete(pvVar13);
          }
          operator_delete(pCVar9);
        }
        local_60 = (Channel *)0x0;
        operator_delete(local_68);
      }
    }
  }
  else {
    local_b4 = handleChannelControl(this,(shared_ptr *)&local_78,param_1);
  }
  puVar11 = local_70;
  if (local_78 != (int *)0x0) {
    LOCK();
    *local_78 = *local_78 + -1;
    UNLOCK();
    if (*local_78 == 0) {
      if (local_70 != (undefined8 *)0x0) {
        piVar2 = (int *)local_70[2];
        if (piVar2 != (int *)0x0) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            puVar3 = (undefined8 *)local_70[3];
            if (puVar3 != (undefined8 *)0x0) {
              free((void *)*puVar3);
              operator_delete(puVar3);
            }
            puVar11[3] = 0;
            operator_delete((void *)puVar11[2]);
          }
        }
        operator_delete(puVar11);
      }
      local_70 = (undefined8 *)0x0;
      operator_delete(local_78);
    }
  }
LAB_36765621fc:
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_b4;
}

