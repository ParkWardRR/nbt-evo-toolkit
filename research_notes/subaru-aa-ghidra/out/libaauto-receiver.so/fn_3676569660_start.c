// start @ 3676569660
// why: name:Transport


/* Transport::start(int, int, int, int) */

uint __thiscall Transport::start(Transport *this,int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = Thread::start((Thread *)(this + 0x18));
  Thread::setSchedParam((Thread *)(this + 0x18),param_1,param_2);
  uVar2 = Thread::start((Thread *)(this + 0x38));
  Thread::setSchedParam((Thread *)(this + 0x38),param_3,param_4);
  return uVar1 | uVar2;
}

