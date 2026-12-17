// operator.new @ 00513250
// why: addr:0x513250


/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * operator_new(ulong param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_operator_new_0098f068)();
  return pvVar1;
}

