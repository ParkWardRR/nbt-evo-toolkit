// registerChannel @ 3676563a70
// why: name:registerChannel


/* ChannelManager::registerChannel(unsigned char, signed char) */

undefined8 __thiscall
ChannelManager::registerChannel(ChannelManager *this,byte param_1,char param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  byte *pbVar6;
  int *piVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  void *pvVar15;
  void *pvVar16;
  undefined8 *puVar17;
  long in_FS_OFFSET;
  Autolock local_48 [8];
  long local_40;
  
  local_40 = *(long *)(in_FS_OFFSET + 0x28);
  Autolock::Autolock(local_48,(Mutex *)(this + 0x1010));
  this = this + (ulong)param_1 * 0x10;
  if (*(long *)(this + 8) != 0) {
    uVar12 = 0xfffffffb;
    goto LAB_367656463e;
  }
                    /* try { // try from 3676563ad0 to 3676563ad4 has its CatchHandler @ 36765648df
                        */
  pbVar6 = operator_new(0x100);
  *pbVar6 = param_1;
  pbVar6[1] = param_3 + 0x7f;
  pbVar6[8] = 0;
  pbVar6[9] = 0;
  pbVar6[10] = 0;
  pbVar6[0xb] = 0;
  pbVar6[0xc] = 0;
  pbVar6[0xd] = 0;
  pbVar6[0xe] = 0;
  pbVar6[0xf] = 0;
  pbVar6[0x10] = 0;
  pbVar6[0x11] = 0;
  pbVar6[0x12] = 0;
  pbVar6[0x13] = 0;
  pbVar6[0x14] = 0;
  pbVar6[0x15] = 0;
  pbVar6[0x16] = 0;
  pbVar6[0x17] = 0;
  pbVar6[0x18] = 0;
  pbVar6[0x19] = 0;
  pbVar6[0x1a] = 0;
  pbVar6[0x1b] = 0;
  pbVar6[0x1c] = 0;
  pbVar6[0x1d] = 0;
  pbVar6[0x1e] = 0;
  pbVar6[0x1f] = 0;
  pbVar6[0x20] = 0;
  pbVar6[0x21] = 0;
  pbVar6[0x22] = 0;
  pbVar6[0x23] = 0;
  pbVar6[0x24] = 0;
  pbVar6[0x25] = 0;
  pbVar6[0x26] = 0;
  pbVar6[0x27] = 0;
  pbVar6[0x28] = 0;
  pbVar6[0x29] = 0;
  pbVar6[0x2a] = 0;
  pbVar6[0x2b] = 0;
  pbVar6[0x2c] = 0;
  pbVar6[0x2d] = 0;
  pbVar6[0x2e] = 0;
  pbVar6[0x2f] = 0;
  pbVar6[0x30] = 0;
  pbVar6[0x31] = 0;
  pbVar6[0x32] = 0;
  pbVar6[0x33] = 0;
  pbVar6[0x34] = 0;
  pbVar6[0x35] = 0;
  pbVar6[0x36] = 0;
  pbVar6[0x37] = 0;
  pbVar6[0x38] = 0;
  pbVar6[0x39] = 0;
  pbVar6[0x3a] = 0;
  pbVar6[0x3b] = 0;
  pbVar6[0x3c] = 0;
  pbVar6[0x3d] = 0;
  pbVar6[0x3e] = 0;
  pbVar6[0x3f] = 0;
  pbVar6[0x40] = 0;
  pbVar6[0x41] = 0;
  pbVar6[0x42] = 0;
  pbVar6[0x43] = 0;
  pbVar6[0x44] = 0;
  pbVar6[0x45] = 0;
  pbVar6[0x46] = 0;
  pbVar6[0x47] = 0;
  pbVar6[0x48] = 0;
  pbVar6[0x49] = 0;
  pbVar6[0x4a] = 0;
  pbVar6[0x4b] = 0;
  pbVar6[0x4c] = 0;
  pbVar6[0x4d] = 0;
  pbVar6[0x4e] = 0;
  pbVar6[0x4f] = 0;
  pbVar6[0x50] = 0;
  pbVar6[0x51] = 0;
  pbVar6[0x52] = 0;
  pbVar6[0x53] = 0;
  pbVar6[0x54] = 0;
  pbVar6[0x55] = 0;
  pbVar6[0x56] = 0;
  pbVar6[0x57] = 0;
  pbVar6[0x58] = 0;
  pbVar6[0x59] = 0;
  pbVar6[0x5a] = 0;
  pbVar6[0x5b] = 0;
  pbVar6[0x5c] = 0;
  pbVar6[0x5d] = 0;
  pbVar6[0x5e] = 0;
  pbVar6[0x5f] = 0;
                    /* try { // try from 3676563b43 to 3676563b47 has its CatchHandler @ 36765648d5
                        */
  std::_Deque_base<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_initialize_map
            ((_Deque_base<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)(pbVar6 + 0x10),0);
  pbVar6[0x60] = 0;
  pbVar6[0x61] = 0;
  pbVar6[0x62] = 0;
  pbVar6[99] = 0;
  pbVar6[100] = 0;
  pbVar6[0x65] = 0;
  pbVar6[0x66] = 0;
  pbVar6[0x67] = 0;
  pbVar6[0x68] = 0;
  pbVar6[0x69] = 0;
  pbVar6[0x6a] = 0;
  pbVar6[0x6b] = 0;
  pbVar6[0x6c] = 0;
  pbVar6[0x6d] = 0;
  pbVar6[0x6e] = 0;
  pbVar6[0x6f] = 0;
  pbVar6[0x70] = 0;
  pbVar6[0x71] = 0;
  pbVar6[0x72] = 0;
  pbVar6[0x73] = 0;
  pbVar6[0x74] = 0;
  pbVar6[0x75] = 0;
  pbVar6[0x76] = 0;
  pbVar6[0x77] = 0;
  pbVar6[0x78] = 0;
  pbVar6[0x79] = 0;
  pbVar6[0x7a] = 0;
  pbVar6[0x7b] = 0;
  pbVar6[0x7c] = 0;
  pbVar6[0x7d] = 0;
  pbVar6[0x7e] = 0;
  pbVar6[0x7f] = 0;
  pbVar6[0x80] = 0;
  pbVar6[0x81] = 0;
  pbVar6[0x82] = 0;
  pbVar6[0x83] = 0;
  pbVar6[0x84] = 0;
  pbVar6[0x85] = 0;
  pbVar6[0x86] = 0;
  pbVar6[0x87] = 0;
  pbVar6[0x88] = 0;
  pbVar6[0x89] = 0;
  pbVar6[0x8a] = 0;
  pbVar6[0x8b] = 0;
  pbVar6[0x8c] = 0;
  pbVar6[0x8d] = 0;
  pbVar6[0x8e] = 0;
  pbVar6[0x8f] = 0;
  pbVar6[0x90] = 0;
  pbVar6[0x91] = 0;
  pbVar6[0x92] = 0;
  pbVar6[0x93] = 0;
  pbVar6[0x94] = 0;
  pbVar6[0x95] = 0;
  pbVar6[0x96] = 0;
  pbVar6[0x97] = 0;
  pbVar6[0x98] = 0;
  pbVar6[0x99] = 0;
  pbVar6[0x9a] = 0;
  pbVar6[0x9b] = 0;
  pbVar6[0x9c] = 0;
  pbVar6[0x9d] = 0;
  pbVar6[0x9e] = 0;
  pbVar6[0x9f] = 0;
  pbVar6[0xa0] = 0;
  pbVar6[0xa1] = 0;
  pbVar6[0xa2] = 0;
  pbVar6[0xa3] = 0;
  pbVar6[0xa4] = 0;
  pbVar6[0xa5] = 0;
  pbVar6[0xa6] = 0;
  pbVar6[0xa7] = 0;
  pbVar6[0xa8] = 0;
  pbVar6[0xa9] = 0;
  pbVar6[0xaa] = 0;
  pbVar6[0xab] = 0;
  pbVar6[0xac] = 0;
  pbVar6[0xad] = 0;
  pbVar6[0xae] = 0;
  pbVar6[0xaf] = 0;
                    /* try { // try from 3676563bb3 to 3676563bb7 has its CatchHandler @ 36765648e9
                        */
  std::_Deque_base<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::_M_initialize_map
            ((_Deque_base<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)(pbVar6 + 0x60),0);
                    /* try { // try from 3676563bc7 to 3676563bcb has its CatchHandler @ 36765648da
                        */
  Mutex::Mutex((Mutex *)(pbVar6 + 0xb0));
                    /* try { // try from 3676563bdb to 3676563bdf has its CatchHandler @ 367656489b
                        */
  Mutex::Mutex((Mutex *)(pbVar6 + 0xd8));
                    /* try { // try from 3676563be5 to 3676563be9 has its CatchHandler @ 36765648df
                        */
  piVar7 = operator_new(4);
  *piVar7 = 1;
  piVar2 = *(int **)this;
  if (piVar2 == (int *)0x0) {
LAB_367656414d:
    *(byte **)(this + 8) = pbVar6;
    *(int **)this = piVar7;
  }
  else {
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 != 0) goto LAB_367656414d;
    pvVar16 = *(void **)(this + 8);
    if (pvVar16 != (void *)0x0) {
      Mutex::~Mutex((Mutex *)((long)pvVar16 + 0xd8));
      Mutex::~Mutex((Mutex *)((long)pvVar16 + 0xb0));
      puVar11 = *(undefined8 **)((long)pvVar16 + 0x90);
      puVar14 = *(undefined8 **)((long)pvVar16 + 0x88);
      puVar13 = *(undefined8 **)((long)pvVar16 + 0x80);
      puVar10 = *(undefined8 **)((long)pvVar16 + 0x70);
      puVar8 = *(undefined8 **)((long)pvVar16 + 0x98);
      puVar17 = puVar14 + 1;
      puVar3 = *(undefined8 **)((long)pvVar16 + 0xa8);
      if (puVar17 < puVar3) {
        do {
          puVar9 = (undefined8 *)*puVar17;
          puVar1 = puVar9 + 0x40;
          do {
            piVar2 = (int *)*puVar9;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                pvVar15 = (void *)puVar9[1];
                if (pvVar15 != (void *)0x0) {
                  piVar2 = *(int **)((long)pvVar15 + 0x10);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      puVar4 = *(undefined8 **)((long)pvVar15 + 0x18);
                      if (puVar4 != (undefined8 *)0x0) {
                        free((void *)*puVar4);
                        operator_delete(puVar4);
                      }
                      *(undefined8 *)((long)pvVar15 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar15 + 0x10));
                    }
                  }
                  operator_delete(pvVar15);
                }
                puVar9[1] = 0;
                operator_delete((void *)*puVar9);
              }
            }
            puVar9 = puVar9 + 2;
          } while (puVar1 != puVar9);
          puVar17 = puVar17 + 1;
        } while (puVar17 < puVar3);
      }
      if (puVar3 == puVar14) {
        for (; puVar11 != puVar10; puVar10 = puVar10 + 2) {
          piVar2 = (int *)*puVar10;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              pvVar15 = (void *)puVar10[1];
              if (pvVar15 != (void *)0x0) {
                piVar2 = *(int **)((long)pvVar15 + 0x10);
                if (piVar2 != (int *)0x0) {
                  LOCK();
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (*piVar2 == 0) {
                    puVar14 = *(undefined8 **)((long)pvVar15 + 0x18);
                    if (puVar14 != (undefined8 *)0x0) {
                      free((void *)*puVar14);
                      operator_delete(puVar14);
                    }
                    *(undefined8 *)((long)pvVar15 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar15 + 0x10));
                  }
                }
                operator_delete(pvVar15);
              }
              puVar10[1] = 0;
              operator_delete((void *)*puVar10);
            }
          }
        }
      }
      else {
        for (; puVar10 != puVar13; puVar10 = puVar10 + 2) {
          piVar2 = (int *)*puVar10;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              pvVar15 = (void *)puVar10[1];
              if (pvVar15 != (void *)0x0) {
                piVar2 = *(int **)((long)pvVar15 + 0x10);
                if (piVar2 != (int *)0x0) {
                  LOCK();
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (*piVar2 == 0) {
                    puVar14 = *(undefined8 **)((long)pvVar15 + 0x18);
                    if (puVar14 != (undefined8 *)0x0) {
                      free((void *)*puVar14);
                      operator_delete(puVar14);
                    }
                    *(undefined8 *)((long)pvVar15 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar15 + 0x10));
                  }
                }
                operator_delete(pvVar15);
              }
              puVar10[1] = 0;
              operator_delete((void *)*puVar10);
            }
          }
        }
        if (puVar11 != puVar8) {
          do {
            piVar2 = (int *)*puVar8;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                pvVar15 = (void *)puVar8[1];
                if (pvVar15 != (void *)0x0) {
                  piVar2 = *(int **)((long)pvVar15 + 0x10);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      puVar14 = *(undefined8 **)((long)pvVar15 + 0x18);
                      if (puVar14 != (undefined8 *)0x0) {
                        free((void *)*puVar14);
                        operator_delete(puVar14);
                      }
                      *(undefined8 *)((long)pvVar15 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar15 + 0x10));
                    }
                  }
                  operator_delete(pvVar15);
                }
                puVar8[1] = 0;
                operator_delete((void *)*puVar8);
              }
            }
            puVar8 = puVar8 + 2;
          } while (puVar11 != puVar8);
        }
      }
      pvVar15 = *(void **)((long)pvVar16 + 0x60);
      if (pvVar15 != (void *)0x0) {
        puVar14 = *(undefined8 **)((long)pvVar16 + 0x88);
        puVar11 = (undefined8 *)(*(long *)((long)pvVar16 + 0xa8) + 8);
        if (puVar14 < puVar11) {
          do {
            pvVar15 = (void *)*puVar14;
            puVar14 = puVar14 + 1;
            operator_delete(pvVar15);
          } while (puVar14 < puVar11);
          pvVar15 = *(void **)((long)pvVar16 + 0x60);
        }
        operator_delete(pvVar15);
      }
      puVar11 = *(undefined8 **)((long)pvVar16 + 0x40);
      puVar14 = *(undefined8 **)((long)pvVar16 + 0x30);
      puVar13 = *(undefined8 **)((long)pvVar16 + 0x20);
      puVar10 = *(undefined8 **)((long)pvVar16 + 0x48);
      puVar8 = *(undefined8 **)((long)pvVar16 + 0x58);
      puVar3 = *(undefined8 **)((long)pvVar16 + 0x38);
      puVar17 = puVar3 + 1;
      if (puVar17 < puVar8) {
        do {
          puVar9 = (undefined8 *)*puVar17;
          puVar1 = puVar9 + 0x40;
          do {
            piVar2 = (int *)*puVar9;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                pvVar15 = (void *)puVar9[1];
                if (pvVar15 != (void *)0x0) {
                  piVar2 = *(int **)((long)pvVar15 + 0x10);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      puVar4 = *(undefined8 **)((long)pvVar15 + 0x18);
                      if (puVar4 != (undefined8 *)0x0) {
                        free((void *)*puVar4);
                        operator_delete(puVar4);
                      }
                      *(undefined8 *)((long)pvVar15 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar15 + 0x10));
                    }
                  }
                  operator_delete(pvVar15);
                }
                puVar9[1] = 0;
                operator_delete((void *)*puVar9);
              }
            }
            puVar9 = puVar9 + 2;
          } while (puVar1 != puVar9);
          puVar17 = puVar17 + 1;
        } while (puVar17 < puVar8);
      }
      if (puVar8 == puVar3) {
        for (; puVar11 != puVar13; puVar13 = puVar13 + 2) {
          piVar2 = (int *)*puVar13;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              pvVar15 = (void *)puVar13[1];
              if (pvVar15 != (void *)0x0) {
                piVar2 = *(int **)((long)pvVar15 + 0x10);
                if (piVar2 != (int *)0x0) {
                  LOCK();
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (*piVar2 == 0) {
                    puVar14 = *(undefined8 **)((long)pvVar15 + 0x18);
                    if (puVar14 != (undefined8 *)0x0) {
                      free((void *)*puVar14);
                      operator_delete(puVar14);
                    }
                    *(undefined8 *)((long)pvVar15 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar15 + 0x10));
                  }
                }
                operator_delete(pvVar15);
              }
              puVar13[1] = 0;
              operator_delete((void *)*puVar13);
            }
          }
        }
      }
      else {
        for (; puVar13 != puVar14; puVar13 = puVar13 + 2) {
          piVar2 = (int *)*puVar13;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              pvVar15 = (void *)puVar13[1];
              if (pvVar15 != (void *)0x0) {
                piVar2 = *(int **)((long)pvVar15 + 0x10);
                if (piVar2 != (int *)0x0) {
                  LOCK();
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (*piVar2 == 0) {
                    puVar8 = *(undefined8 **)((long)pvVar15 + 0x18);
                    if (puVar8 != (undefined8 *)0x0) {
                      free((void *)*puVar8);
                      operator_delete(puVar8);
                    }
                    *(undefined8 *)((long)pvVar15 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar15 + 0x10));
                  }
                }
                operator_delete(pvVar15);
              }
              puVar13[1] = 0;
              operator_delete((void *)*puVar13);
            }
          }
        }
        if (puVar11 != puVar10) {
          do {
            piVar2 = (int *)*puVar10;
            if (piVar2 != (int *)0x0) {
              LOCK();
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                pvVar15 = (void *)puVar10[1];
                if (pvVar15 != (void *)0x0) {
                  piVar2 = *(int **)((long)pvVar15 + 0x10);
                  if (piVar2 != (int *)0x0) {
                    LOCK();
                    *piVar2 = *piVar2 + -1;
                    UNLOCK();
                    if (*piVar2 == 0) {
                      puVar14 = *(undefined8 **)((long)pvVar15 + 0x18);
                      if (puVar14 != (undefined8 *)0x0) {
                        free((void *)*puVar14);
                        operator_delete(puVar14);
                      }
                      *(undefined8 *)((long)pvVar15 + 0x18) = 0;
                      operator_delete(*(void **)((long)pvVar15 + 0x10));
                    }
                  }
                  operator_delete(pvVar15);
                }
                puVar10[1] = 0;
                operator_delete((void *)*puVar10);
              }
            }
            puVar10 = puVar10 + 2;
          } while (puVar11 != puVar10);
        }
      }
      pvVar15 = *(void **)((long)pvVar16 + 0x10);
      if (pvVar15 != (void *)0x0) {
        puVar14 = *(undefined8 **)((long)pvVar16 + 0x38);
        puVar11 = (undefined8 *)(*(long *)((long)pvVar16 + 0x58) + 8);
        if (puVar14 < puVar11) {
          do {
            pvVar15 = (void *)*puVar14;
            puVar14 = puVar14 + 1;
            operator_delete(pvVar15);
          } while (puVar14 < puVar11);
          pvVar15 = *(void **)((long)pvVar16 + 0x10);
        }
        operator_delete(pvVar15);
      }
      operator_delete(pvVar16);
    }
    *(undefined8 *)(this + 8) = 0;
    operator_delete(*(void **)this);
    *(byte **)(this + 8) = pbVar6;
    *(int **)this = piVar7;
  }
  LOCK();
  *piVar7 = *piVar7 + 1;
  UNLOCK();
  LOCK();
  *piVar7 = *piVar7 + -1;
  UNLOCK();
  if (*piVar7 == 0) {
    Mutex::~Mutex((Mutex *)(pbVar6 + 0xd8));
    Mutex::~Mutex((Mutex *)(pbVar6 + 0xb0));
    puVar11 = *(undefined8 **)(pbVar6 + 0x90);
    puVar14 = *(undefined8 **)(pbVar6 + 0x80);
    puVar13 = *(undefined8 **)(pbVar6 + 0x70);
    puVar10 = *(undefined8 **)(pbVar6 + 0x98);
    puVar8 = *(undefined8 **)(pbVar6 + 0x88);
    puVar3 = *(undefined8 **)(pbVar6 + 0xa8);
    puVar17 = puVar8 + 1;
    if (puVar17 < puVar3) {
      do {
        puVar9 = (undefined8 *)*puVar17;
        puVar1 = puVar9 + 0x40;
        do {
          piVar2 = (int *)*puVar9;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              pvVar16 = (void *)puVar9[1];
              if (pvVar16 != (void *)0x0) {
                piVar2 = *(int **)((long)pvVar16 + 0x10);
                if (piVar2 != (int *)0x0) {
                  LOCK();
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (*piVar2 == 0) {
                    puVar4 = *(undefined8 **)((long)pvVar16 + 0x18);
                    if (puVar4 != (undefined8 *)0x0) {
                      free((void *)*puVar4);
                      operator_delete(puVar4);
                    }
                    *(undefined8 *)((long)pvVar16 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar16 + 0x10));
                  }
                }
                operator_delete(pvVar16);
              }
              puVar9[1] = 0;
              operator_delete((void *)*puVar9);
            }
          }
          puVar9 = puVar9 + 2;
        } while (puVar1 != puVar9);
        puVar17 = puVar17 + 1;
      } while (puVar17 < puVar3);
    }
    if (puVar3 == puVar8) {
      for (; puVar11 != puVar13; puVar13 = puVar13 + 2) {
        piVar2 = (int *)*puVar13;
        if (piVar2 != (int *)0x0) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            pvVar16 = (void *)puVar13[1];
            if (pvVar16 != (void *)0x0) {
              piVar2 = *(int **)((long)pvVar16 + 0x10);
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  puVar14 = *(undefined8 **)((long)pvVar16 + 0x18);
                  if (puVar14 != (undefined8 *)0x0) {
                    free((void *)*puVar14);
                    operator_delete(puVar14);
                  }
                  *(undefined8 *)((long)pvVar16 + 0x18) = 0;
                  operator_delete(*(void **)((long)pvVar16 + 0x10));
                }
              }
              operator_delete(pvVar16);
            }
            puVar13[1] = 0;
            operator_delete((void *)*puVar13);
          }
        }
      }
    }
    else {
      for (; puVar13 != puVar14; puVar13 = puVar13 + 2) {
        piVar2 = (int *)*puVar13;
        if (piVar2 != (int *)0x0) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            pvVar16 = (void *)puVar13[1];
            if (pvVar16 != (void *)0x0) {
              piVar2 = *(int **)((long)pvVar16 + 0x10);
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  puVar8 = *(undefined8 **)((long)pvVar16 + 0x18);
                  if (puVar8 != (undefined8 *)0x0) {
                    free((void *)*puVar8);
                    operator_delete(puVar8);
                  }
                  *(undefined8 *)((long)pvVar16 + 0x18) = 0;
                  operator_delete(*(void **)((long)pvVar16 + 0x10));
                }
              }
              operator_delete(pvVar16);
            }
            puVar13[1] = 0;
            operator_delete((void *)*puVar13);
          }
        }
      }
      if (puVar11 != puVar10) {
        do {
          piVar2 = (int *)*puVar10;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              pvVar16 = (void *)puVar10[1];
              if (pvVar16 != (void *)0x0) {
                piVar2 = *(int **)((long)pvVar16 + 0x10);
                if (piVar2 != (int *)0x0) {
                  LOCK();
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (*piVar2 == 0) {
                    puVar14 = *(undefined8 **)((long)pvVar16 + 0x18);
                    if (puVar14 != (undefined8 *)0x0) {
                      free((void *)*puVar14);
                      operator_delete(puVar14);
                    }
                    *(undefined8 *)((long)pvVar16 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar16 + 0x10));
                  }
                }
                operator_delete(pvVar16);
              }
              puVar10[1] = 0;
              operator_delete((void *)*puVar10);
            }
          }
          puVar10 = puVar10 + 2;
        } while (puVar11 != puVar10);
      }
    }
    pvVar16 = *(void **)(pbVar6 + 0x60);
    if (pvVar16 != (void *)0x0) {
      lVar5 = *(long *)(pbVar6 + 0xa8);
      puVar11 = *(undefined8 **)(pbVar6 + 0x88);
      if (puVar11 < (undefined8 *)(lVar5 + 8U)) {
        do {
          pvVar16 = (void *)*puVar11;
          puVar11 = puVar11 + 1;
          operator_delete(pvVar16);
        } while (puVar11 < (undefined8 *)(lVar5 + 8U));
        pvVar16 = *(void **)(pbVar6 + 0x60);
      }
      operator_delete(pvVar16);
    }
    puVar11 = *(undefined8 **)(pbVar6 + 0x40);
    puVar14 = *(undefined8 **)(pbVar6 + 0x30);
    puVar13 = *(undefined8 **)(pbVar6 + 0x20);
    puVar10 = *(undefined8 **)(pbVar6 + 0x48);
    puVar8 = *(undefined8 **)(pbVar6 + 0x38);
    puVar3 = *(undefined8 **)(pbVar6 + 0x58);
    puVar17 = puVar8 + 1;
    if (puVar17 < puVar3) {
      do {
        puVar9 = (undefined8 *)*puVar17;
        puVar1 = puVar9 + 0x40;
        do {
          piVar2 = (int *)*puVar9;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              pvVar16 = (void *)puVar9[1];
              if (pvVar16 != (void *)0x0) {
                piVar2 = *(int **)((long)pvVar16 + 0x10);
                if (piVar2 != (int *)0x0) {
                  LOCK();
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (*piVar2 == 0) {
                    puVar4 = *(undefined8 **)((long)pvVar16 + 0x18);
                    if (puVar4 != (undefined8 *)0x0) {
                      free((void *)*puVar4);
                      operator_delete(puVar4);
                    }
                    *(undefined8 *)((long)pvVar16 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar16 + 0x10));
                  }
                }
                operator_delete(pvVar16);
              }
              puVar9[1] = 0;
              operator_delete((void *)*puVar9);
            }
          }
          puVar9 = puVar9 + 2;
        } while (puVar1 != puVar9);
        puVar17 = puVar17 + 1;
      } while (puVar17 < puVar3);
    }
    if (puVar3 == puVar8) {
      for (; puVar11 != puVar13; puVar13 = puVar13 + 2) {
        piVar2 = (int *)*puVar13;
        if (piVar2 != (int *)0x0) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            pvVar16 = (void *)puVar13[1];
            if (pvVar16 != (void *)0x0) {
              piVar2 = *(int **)((long)pvVar16 + 0x10);
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  puVar14 = *(undefined8 **)((long)pvVar16 + 0x18);
                  if (puVar14 != (undefined8 *)0x0) {
                    free((void *)*puVar14);
                    operator_delete(puVar14);
                  }
                  *(undefined8 *)((long)pvVar16 + 0x18) = 0;
                  operator_delete(*(void **)((long)pvVar16 + 0x10));
                }
              }
              operator_delete(pvVar16);
            }
            puVar13[1] = 0;
            operator_delete((void *)*puVar13);
          }
        }
      }
    }
    else {
      for (; puVar13 != puVar14; puVar13 = puVar13 + 2) {
        piVar2 = (int *)*puVar13;
        if (piVar2 != (int *)0x0) {
          LOCK();
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          if (*piVar2 == 0) {
            pvVar16 = (void *)puVar13[1];
            if (pvVar16 != (void *)0x0) {
              piVar2 = *(int **)((long)pvVar16 + 0x10);
              if (piVar2 != (int *)0x0) {
                LOCK();
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  puVar8 = *(undefined8 **)((long)pvVar16 + 0x18);
                  if (puVar8 != (undefined8 *)0x0) {
                    free((void *)*puVar8);
                    operator_delete(puVar8);
                  }
                  *(undefined8 *)((long)pvVar16 + 0x18) = 0;
                  operator_delete(*(void **)((long)pvVar16 + 0x10));
                }
              }
              operator_delete(pvVar16);
            }
            puVar13[1] = 0;
            operator_delete((void *)*puVar13);
          }
        }
      }
      if (puVar11 != puVar10) {
        do {
          piVar2 = (int *)*puVar10;
          if (piVar2 != (int *)0x0) {
            LOCK();
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              pvVar16 = (void *)puVar10[1];
              if (pvVar16 != (void *)0x0) {
                piVar2 = *(int **)((long)pvVar16 + 0x10);
                if (piVar2 != (int *)0x0) {
                  LOCK();
                  *piVar2 = *piVar2 + -1;
                  UNLOCK();
                  if (*piVar2 == 0) {
                    puVar14 = *(undefined8 **)((long)pvVar16 + 0x18);
                    if (puVar14 != (undefined8 *)0x0) {
                      free((void *)*puVar14);
                      operator_delete(puVar14);
                    }
                    *(undefined8 *)((long)pvVar16 + 0x18) = 0;
                    operator_delete(*(void **)((long)pvVar16 + 0x10));
                  }
                }
                operator_delete(pvVar16);
              }
              puVar10[1] = 0;
              operator_delete((void *)*puVar10);
            }
          }
          puVar10 = puVar10 + 2;
        } while (puVar11 != puVar10);
      }
    }
    pvVar16 = *(void **)(pbVar6 + 0x10);
    if (pvVar16 != (void *)0x0) {
      lVar5 = *(long *)(pbVar6 + 0x58);
      puVar11 = *(undefined8 **)(pbVar6 + 0x38);
      if (puVar11 < (undefined8 *)(lVar5 + 8U)) {
        do {
          pvVar16 = (void *)*puVar11;
          puVar11 = puVar11 + 1;
          operator_delete(pvVar16);
        } while (puVar11 < (undefined8 *)(lVar5 + 8U));
        pvVar16 = *(void **)(pbVar6 + 0x10);
      }
      operator_delete(pvVar16);
    }
    operator_delete(pbVar6);
    operator_delete(piVar7);
  }
  uVar12 = 0;
LAB_367656463e:
  Autolock::~Autolock(local_48);
  if (local_40 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar12;
}

