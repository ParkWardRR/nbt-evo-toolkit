// ~CAndroidautoAccessorAauto @ 00646490
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAauto::~CAndroidautoAccessorAauto() */

void __thiscall
CAndroidautoAccessorAauto::~CAndroidautoAccessorAauto(CAndroidautoAccessorAauto *this)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined ***)this = &PTR__CAndroidautoAccessorAauto_0098e0d8;
  if (*(CAndroidautoAccessorAauto **)(this + 0x120) != this + 0x130) {
    operator_delete(*(CAndroidautoAccessorAauto **)(this + 0x120));
  }
  if (*(CAndroidautoAccessorAauto **)(this + 0x100) != this + 0x110) {
    operator_delete(*(CAndroidautoAccessorAauto **)(this + 0x100));
  }
  if (*(CAndroidautoAccessorAauto **)(this + 0xe0) != this + 0xf0) {
    operator_delete(*(CAndroidautoAccessorAauto **)(this + 0xe0));
  }
  if (*(CAndroidautoAccessorAauto **)(this + 0xc0) != this + 0xd0) {
    operator_delete(*(CAndroidautoAccessorAauto **)(this + 0xc0));
  }
  if (*(CAndroidautoAccessorAauto **)(this + 0x98) != this + 0xa8) {
    operator_delete(*(CAndroidautoAccessorAauto **)(this + 0x98));
  }
  if (*(CAndroidautoAccessorAauto **)(this + 0x70) != this + 0x80) {
    operator_delete(*(CAndroidautoAccessorAauto **)(this + 0x70));
  }
  if (*(CAndroidautoAccessorAauto **)(this + 0x50) != this + 0x60) {
    operator_delete(*(CAndroidautoAccessorAauto **)(this + 0x50));
  }
  if (*(CAndroidautoAccessorAauto **)(this + 0x30) == this + 0x40) {
    if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
      return;
    }
  }
  else if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    operator_delete(*(CAndroidautoAccessorAauto **)(this + 0x30));
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

