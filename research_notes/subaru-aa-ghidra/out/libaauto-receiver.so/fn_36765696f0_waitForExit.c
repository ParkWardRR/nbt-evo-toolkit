// waitForExit @ 36765696f0
// why: name:Transport


/* Transport::waitForExit() */

void __thiscall Transport::waitForExit(Transport *this)

{
  Thread::join((Thread *)(this + 0x18));
  adit_aauto_log(3,"Reader thread joined");
  Thread::join((Thread *)(this + 0x38));
  adit_aauto_log(3,"Writer thread joined");
  return;
}

