
/* ==== CSyncLock::CSyncLock @ 100029b0 ==== 
 * signature: undefined __thiscall CSyncLock(CSyncLock * this, CSyncLock * param_1)
 * body: 100029b0-100029cf
 * note: public: __thiscall CSyncLock::CSyncLock(class CSyncLock const &)
 */

/* public: __thiscall CSyncLock::CSyncLock(class CSyncLock const &) */

void __thiscall CSyncLock::CSyncLock(CSyncLock *this,CSyncLock *param_1)

{
  int iVar1;
  CSyncLock *pCVar2;
  
  iVar1 = 6;
  pCVar2 = this;
  while( true ) {
    pCVar2 = pCVar2 + 4;
    param_1 = param_1 + 4;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *(undefined4 *)pCVar2 = *(undefined4 *)param_1;
  }
  *(undefined ***)this = &_vftable_;
  return;
}


