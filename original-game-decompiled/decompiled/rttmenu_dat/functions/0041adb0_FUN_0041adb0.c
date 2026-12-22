
/* ==== FUN_0041adb0 @ 0041adb0 ==== 
 * signature: bool __thiscall FUN_0041adb0(void * this, char param_1, char param_2)
 * body: 0041adb0-0041addb
 */

bool __thiscall FUN_0041adb0(void *this,char param_1,char param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_00440e3c(this,(int)param_1);
  uVar2 = FUN_00440e3c((void *)(int)param_2,(uint)(int)param_2);
  return uVar1 == uVar2;
}


