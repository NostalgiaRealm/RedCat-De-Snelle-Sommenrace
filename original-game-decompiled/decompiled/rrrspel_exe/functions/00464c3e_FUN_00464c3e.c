
/* ==== FUN_00464c3e @ 00464c3e ==== 
 * signature: undefined __stdcall FUN_00464c3e(void)
 * body: 00464c3e-00464ccf
 */

void FUN_00464c3e(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  int local_8;
  
  FUN_004659d0(s_exit_lights_004a0e40);
  for (local_8 = 0; iVar2 = FUN_00459360(0x50d5f0), local_8 < iVar2; local_8 = local_8 + 1) {
    uVar1 = FUN_00465580(&DAT_0050d5f0,local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      puVar3 = (undefined4 *)FUN_004658f0(&DAT_0050d5f0,local_8);
      if ((void *)*puVar3 != (void *)0x0) {
        FUN_004655e0((void *)*puVar3,1);
      }
    }
  }
  FUN_00459a50((undefined4 *)&DAT_0050d5f0);
  return;
}


