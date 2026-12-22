
/* ==== FUN_00440030 @ 00440030 ==== 
 * signature: undefined __fastcall FUN_00440030(int * param_1)
 * body: 00440030-0044005e
 */

void __fastcall FUN_00440030(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 8))();
  (**(code **)(iVar1 + 0x18))();
  (**(code **)(iVar1 + 0x1c))();
  FUN_0043ffa0((int)param_1);
  (**(code **)(iVar1 + 0x24))(1,0,0,0x10);
  (**(code **)(iVar1 + 0x10))();
  return;
}


