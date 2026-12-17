// enqueueIncoming @ 3676559700
// why: name:queueIncoming


/* Channel::enqueueIncoming(shared_ptr<Frame> const&) */

void __thiscall Channel::enqueueIncoming(Channel *this,shared_ptr *param_1)

{
  int *piVar1;
  undefined8 *puVar2;
  long in_FS_OFFSET;
  Autolock aAStack_28 [8];
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  Autolock::Autolock(aAStack_28,(Mutex *)(this + 0xb0));
  puVar2 = *(undefined8 **)(this + 0x90);
  if (puVar2 == (undefined8 *)(*(long *)(this + 0xa0) + -0x10)) {
                    /* try { // try from 36765597a7 to 36765597ab has its CatchHandler @ 36765597b3
                        */
    std::deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>>::
    _M_push_back_aux<shared_ptr<Frame>const&>
              ((deque<shared_ptr<Frame>,std::allocator<shared_ptr<Frame>>> *)(this + 0x60),param_1);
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
        puVar2 = *(undefined8 **)(this + 0x90);
      }
    }
    *(undefined8 **)(this + 0x90) = puVar2 + 2;
  }
  Autolock::~Autolock(aAStack_28);
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

