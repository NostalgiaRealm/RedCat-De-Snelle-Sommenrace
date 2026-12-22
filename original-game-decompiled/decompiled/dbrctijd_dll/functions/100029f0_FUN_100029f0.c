
/* ==== FUN_100029f0 @ 100029f0 ==== 
 * signature: CSyncLock * __thiscall FUN_100029f0(void * this, byte param_1)
 * body: 100029f0-10002a43
 */

CSyncLock * __thiscall FUN_100029f0(void *this,byte param_1)

{
  if ((param_1 & 2) != 0) {
    FUN_1000def7(this,0x1c,*(int *)((int)this + -4),CSyncLock::~CSyncLock);
    if ((param_1 & 1) != 0) {
      FUN_1001569e((CSyncLock *)((int)this + -4));
    }
    return (CSyncLock *)((int)this + -4);
  }
  CSyncLock::~CSyncLock(this);
  if ((param_1 & 1) != 0) {
    FUN_1001569e(this);
  }
  return this;
}


