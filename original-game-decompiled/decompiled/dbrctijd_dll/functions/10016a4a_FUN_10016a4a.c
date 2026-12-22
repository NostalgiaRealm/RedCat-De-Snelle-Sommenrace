
/* ==== FUN_10016a4a @ 10016a4a ==== 
 * signature: undefined4 __thiscall FUN_10016a4a(void * this, undefined4 param_1)
 * body: 10016a4a-10016a68
 */

undefined4 __thiscall FUN_10016a4a(void *this,undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_10019ba4();
  if (*(code **)(iVar1 + 0x1034) != (code *)0x0) {
    (**(code **)(iVar1 + 0x1034))(param_1,this);
  }
  return 0;
}


