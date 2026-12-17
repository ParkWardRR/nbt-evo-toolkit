// writeOrFail @ 3676569c70
// why: name:writeOrFail | name:Transport


/* Transport::writeOrFail(void*, unsigned long) */

ulong __thiscall Transport::writeOrFail(Transport *this,void *param_1,ulong param_2)

{
  int iVar1;
  undefined8 unaff_RBP;
  uint uVar2;
  ulong uVar3;
  
  uVar2 = (uint)param_2;
  uVar3 = param_2 & 0xffffffff;
  if ((0 < (int)uVar2) && (unaff_RBP = 0, this[0x58] == (Transport)0x0)) {
    do {
      iVar1 = (**(code **)(*(long *)this + 0x20))(this,param_1,(long)(int)uVar3);
      if (iVar1 == -1) {
        adit_aauto_log(1,"Encounted fatal error on write.");
        return 0;
      }
      if (iVar1 != -2) {
        uVar2 = (int)uVar3 - iVar1;
        uVar3 = (ulong)uVar2;
        param_1 = (void *)((long)param_1 + (long)iVar1);
        if ((int)uVar2 < 1) break;
      }
      uVar2 = (uint)uVar3;
    } while (this[0x58] == (Transport)0x0);
  }
  return CONCAT71((int7)((ulong)unaff_RBP >> 8),uVar2 == 0) & 0xffffffff;
}

