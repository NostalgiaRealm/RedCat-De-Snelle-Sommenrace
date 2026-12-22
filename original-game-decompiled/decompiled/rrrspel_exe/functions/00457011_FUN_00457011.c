
/* ==== FUN_00457011 @ 00457011 ==== 
 * signature: undefined __cdecl FUN_00457011(uint * param_1)
 * body: 00457011-00457083
 */

void __cdecl FUN_00457011(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = DAT_0050d0d8;
  DAT_0050d0d8 = 1;
  iVar2 = FUN_0045721a(param_1);
  if (iVar2 != 0) {
    FUN_00465b80(s__s__d____main_accummulator_textu_0049da60);
  }
  iVar2 = 0;
  puVar3 = (undefined4 *)FUN_004658f0(&DAT_0050d490,DAT_0049f6f8);
  FUN_00452a80((void *)*puVar3,iVar2);
  FUN_00452b90(&DAT_0050d1c0,0);
  DAT_0050d0d8 = uVar1;
  return;
}


