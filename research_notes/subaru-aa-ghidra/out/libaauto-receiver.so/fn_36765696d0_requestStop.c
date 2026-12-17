// requestStop @ 36765696d0
// why: name:Transport


/* Transport::requestStop() */

void __thiscall Transport::requestStop(Transport *this)

{
  this[0x58] = (Transport)0x1;
  GalReceiver::prepareShutdown(*(GalReceiver **)(this + 0x10));
                    /* WARNING: Could not recover jumptable at 0x0036765696ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x10))(this);
  return;
}

