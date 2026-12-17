// init @ 36764c9a00
// why: addr:0x36764c9a00


/* GalReceiver::init(shared_ptr<IControllerCallbacks> const&) */

uint __thiscall GalReceiver::init(GalReceiver *this,shared_ptr *param_1)

{
  ChannelManager *this_00;
  int *piVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  this_00 = (ChannelManager *)(this + 0x900);
  uVar2 = ChannelManager::init(this_00,(MessageRouter *)this);
  uVar3 = MessageRouter::init((MessageRouter *)this,this_00);
  uVar4 = registerService(this,(ProtocolEndpointBase *)(this + 0x1968));
  MessageRouter::setupMapping((MessageRouter *)this,'\0','\0');
  ChannelManager::registerChannel(this_00,0,0xffffff80);
  piVar1 = *(int **)(this + 0x1a90);
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (*piVar1 == 0) {
      if (*(long **)(this + 0x1a98) != (long *)0x0) {
        (**(code **)(**(long **)(this + 0x1a98) + 8))();
      }
      *(undefined8 *)(this + 0x1a98) = 0;
      operator_delete(*(void **)(this + 0x1a90));
      *(undefined8 *)(this + 0x1a90) = 0;
    }
  }
  *(undefined8 *)(this + 0x1a98) = *(undefined8 *)(param_1 + 8);
  piVar1 = *(int **)param_1;
  *(int **)(this + 0x1a90) = piVar1;
  if (piVar1 != (int *)0x0) {
    LOCK();
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  ProtocolEndpointBase::onChannelOpened((ProtocolEndpointBase *)(this + 0x1968),'\0');
  return uVar2 | uVar3 | uVar4;
}

