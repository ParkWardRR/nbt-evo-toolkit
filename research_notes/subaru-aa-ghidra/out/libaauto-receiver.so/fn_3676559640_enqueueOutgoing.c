// enqueueOutgoing @ 3676559640
// why: name:queueOutgoing


/* Channel::enqueueOutgoing(shared_ptr<Frame> const&) */

void __thiscall Channel::enqueueOutgoing(Channel *this,shared_ptr *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  long in_FS_OFFSET;
  Autolock aAStack_28 [8];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  Autolock::Autolock(aAStack_28,(Mutex *)(this + 0xd8));
  puVar2 = *(undefined8 **)(this + 0x40);
  if (puVar2 == (undefined8 *)(*(long *)(this + 0x50) + -0x10)) {
                    /* try { // try from 36765596d7 to 36765596db has its CatchHandler @ 36765596e3
                        */
    std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::
    _M_push_back_aux<shared_ptr<Frame>const&>
              ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)(this + 0x10),param_1);
  }
  else {
    if (puVar2 != (undefined8 *)0x0) {
      puVar2[1] = *(undefined8 *)(param_1 + 8);
      piVar1 = *(int **)param_1;
      *puVar2 = piVar1;
      if (piVar1 != (int *)0x0) {
        LOCK();
        *piVar1 = *piVar1 + 1;
        UNLOCK();
        puVar2 = *(undefined8 **)(this + 0x40);
      }
    }
    *(undefined8 **)(this + 0x40) = puVar2 + 2;
  }
  Autolock::~Autolock(aAStack_28);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

