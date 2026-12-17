// start @ 3676569610
// why: name:Transport


/* Transport::start() */

uint __thiscall Transport::start(Transport *this)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = Thread::start((Thread *)(this + 0x18));
  Thread::setSchedParam((Thread *)(this + 0x18),1,0x3d);
  uVar2 = Thread::start((Thread *)(this + 0x38));
  Thread::setSchedParam((Thread *)(this + 0x38),1,0x3d);
  return uVar1 | uVar2;
}

