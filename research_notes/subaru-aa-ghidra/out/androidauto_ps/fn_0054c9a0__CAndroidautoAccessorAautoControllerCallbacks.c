// ~CAndroidautoAccessorAautoControllerCallbacks @ 0054c9a0
// why: name:CAndroidautoAccessorAauto


/* CAndroidautoAccessorAautoControllerCallbacks::~CAndroidautoAccessorAautoControllerCallbacks() */

void __thiscall
CAndroidautoAccessorAautoControllerCallbacks::~CAndroidautoAccessorAautoControllerCallbacks
          (CAndroidautoAccessorAautoControllerCallbacks *this)

{
  long lVar1;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  ~CAndroidautoAccessorAautoControllerCallbacks(this);
  if (lVar1 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  operator_delete(this);
  return;
}

