// notifyStatus @ 3676569730
// why: name:Transport


/* Transport::notifyStatus(GalReceiverTransportStatus) */

undefined8 __thiscall Transport::notifyStatus(Transport *this,uint param_2)

{
  long *plVar1;
  int iVar2;
  
  switch(param_2) {
  case 400:
    if (*(int *)(this + 0x74) != 400) {
      *(undefined4 *)(this + 0x70) = 0;
      *(undefined4 *)(this + 0x74) = 400;
      plVar1 = *(long **)(this + 0x68);
      if ((plVar1 != (long *)0x0) && (*(code **)(*plVar1 + 0x10) != (code *)&LAB_3676569580)) {
        (**(code **)(*plVar1 + 0x10))(plVar1,400);
      }
    }
    break;
  case 0x191:
  case 0x193:
    *(uint *)(this + 0x74) = param_2;
    plVar1 = *(long **)(this + 0x68);
    goto joined_r0x00367656989a;
  case 0x192:
    iVar2 = *(int *)(this + 0x70);
    *(undefined4 *)(this + 0x74) = 0x192;
    if (iVar2 == 0) {
      plVar1 = *(long **)(this + 0x68);
      if ((plVar1 == (long *)0x0) || (*(code **)(*plVar1 + 0x10) == (code *)&LAB_3676569580)) {
        *(undefined4 *)(this + 0x70) = 1;
        return 0;
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,0x192);
      iVar2 = *(int *)(this + 0x70);
    }
    iVar2 = iVar2 + 1;
    if (9 < iVar2) {
      iVar2 = 0;
    }
    *(int *)(this + 0x70) = iVar2;
    break;
  default:
    adit_aauto_log(2,"Notified unknown status/error (%d).",(ulong)param_2);
    plVar1 = *(long **)(this + 0x68);
    if ((plVar1 != (long *)0x0) && (*(code **)(*plVar1 + 0x10) != (code *)&LAB_3676569580)) {
      (**(code **)(*plVar1 + 0x10))(plVar1,0x1a4);
    }
    break;
  case 0x19a:
    if (*(int *)(this + 0x7c) != 0x19a) {
      *(undefined4 *)(this + 0x78) = 0;
      *(undefined4 *)(this + 0x7c) = 0x19a;
      plVar1 = *(long **)(this + 0x68);
      if ((plVar1 != (long *)0x0) && (*(code **)(*plVar1 + 0x10) != (code *)&LAB_3676569580)) {
        (**(code **)(*plVar1 + 0x10))(plVar1,0x19a);
      }
    }
    break;
  case 0x19b:
  case 0x19d:
    *(uint *)(this + 0x7c) = param_2;
    plVar1 = *(long **)(this + 0x68);
joined_r0x00367656989a:
    if ((plVar1 != (long *)0x0) && (*(code **)(*plVar1 + 0x10) != (code *)&LAB_3676569580)) {
      (**(code **)(*plVar1 + 0x10))();
    }
    break;
  case 0x19c:
    iVar2 = *(int *)(this + 0x78);
    *(undefined4 *)(this + 0x7c) = 0x19c;
    if (iVar2 == 0) {
      plVar1 = *(long **)(this + 0x68);
      if ((plVar1 == (long *)0x0) || (*(code **)(*plVar1 + 0x10) == (code *)&LAB_3676569580)) {
        *(undefined4 *)(this + 0x78) = 1;
        return 0;
      }
      (**(code **)(*plVar1 + 0x10))(plVar1,0x19c);
      iVar2 = *(int *)(this + 0x78);
    }
    iVar2 = iVar2 + 1;
    if (9 < iVar2) {
      iVar2 = 0;
    }
    *(int *)(this + 0x78) = iVar2;
  }
  return 0;
}

