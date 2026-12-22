
/* ==== CSyncLock::operator= @ 100029d0 ==== 
 * signature: CSyncLock * __thiscall operator=(CSyncLock * this, CSyncLock * param_1)
 * body: 100029d0-100029e9
 * note: public: class CSyncLock & __thiscall CSyncLock::operator=(class CSyncLock const &)
 */

/* public: class CSyncLock & __thiscall CSyncLock::operator=(class CSyncLock const &) */

CSyncLock * __thiscall CSyncLock::operator=(CSyncLock *this,CSyncLock *param_1)

{
  CSyncLock *pCVar1;
  int iVar2;
  
                    /* 0x29d0  111  ??4CSyncLock@@QAEAAV0@ABV0@@Z */
  pCVar1 = this;
  iVar2 = 6;
  while( true ) {
    this = this + 4;
    param_1 = param_1 + 4;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *(undefined4 *)this = *(undefined4 *)param_1;
  }
  return pCVar1;
}


