
/* ==== FUN_004603ce @ 004603ce ==== 
 * signature: undefined __stdcall FUN_004603ce(void)
 * body: 004603ce-0046045f
 */

void FUN_004603ce(void)

{
  undefined1 uVar1;
  int iVar2;
  undefined3 extraout_var;
  undefined4 *puVar3;
  int local_8;
  
  FUN_00461040(s_exit_lights_00499788);
  for (local_8 = 0; iVar2 = FUN_00453b50(0x505c78), local_8 < iVar2; local_8 = local_8 + 1) {
    uVar1 = FUN_00458570(&DAT_00505c78,local_8);
    if (CONCAT31(extraout_var,uVar1) != 0) {
      puVar3 = (undefined4 *)FUN_0045af80(&DAT_00505c78,local_8);
      if ((void *)*puVar3 != (void *)0x0) {
        FUN_00460d10((void *)*puVar3,1);
      }
    }
  }
  FUN_00454e20((undefined4 *)&DAT_00505c78);
  return;
}


