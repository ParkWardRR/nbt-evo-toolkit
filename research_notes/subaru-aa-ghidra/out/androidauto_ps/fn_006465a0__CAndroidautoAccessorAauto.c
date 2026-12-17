// ~CAndroidautoAccessorAauto @ 006465a0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAauto::~CAndroidautoAccessorAauto() */

void __thiscall
CAndroidautoAccessorAauto::~CAndroidautoAccessorAauto(CAndroidautoAccessorAauto *this)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  ~CAndroidautoAccessorAauto(this);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  operator_delete(this);
  return;
}

