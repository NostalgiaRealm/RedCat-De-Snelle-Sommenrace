
/* ==== FUN_100159b7 @ 100159b7 ==== 
 * signature: void * __thiscall FUN_100159b7(void * this, LPCSTR param_1)
 * body: 100159b7-100159dd
 */

void * __thiscall FUN_100159b7(void *this,LPCSTR param_1)

{
  uint uVar1;
  
  if (param_1 == (LPCSTR)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = lstrlenA(param_1);
  }
  FUN_1001598a(this,uVar1,(undefined4 *)param_1);
  return this;
}


