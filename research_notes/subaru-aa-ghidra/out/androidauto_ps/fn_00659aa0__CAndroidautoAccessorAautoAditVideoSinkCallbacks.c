// ~CAndroidautoAccessorAautoAditVideoSinkCallbacks @ 00659aa0
// why: name:CAndroidautoAccessorAauto


/* adit::aauto::CAndroidautoAccessorAautoAditVideoSinkCallbacks::~CAndroidautoAccessorAautoAditVideoSinkCallbacks()
    */

void __thiscall
adit::aauto::CAndroidautoAccessorAautoAditVideoSinkCallbacks::
~CAndroidautoAccessorAautoAditVideoSinkCallbacks
          (CAndroidautoAccessorAautoAditVideoSinkCallbacks *this)

{
  long lVar1;
  int *piVar2;
  long lVar3;
  long in_FS_OFFSET;
  
  lVar1 = *(long *)(in_FS_OFFSET + 0x28);
  *(undefined ***)this = &PTR__CAndroidautoAccessorAautoAditVideoSinkCallbacks_0098e238;
  piVar2 = *(int **)(this + 8);
  if (piVar2 != (int *)0x0) {
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    if (*piVar2 == 0) {
      if (*(long **)(this + 0x10) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x10) + 8))();
      }
      lVar3 = *(long *)(in_FS_OFFSET + 0x28);
      *(undefined8 *)(this + 0x10) = 0;
      if (lVar1 == lVar3) {
        operator_delete(*(void **)(this + 8));
        return;
      }
      goto LAB_00659b26;
    }
  }
  if (lVar1 == *(long *)(in_FS_OFFSET + 0x28)) {
    return;
  }
LAB_00659b26:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

