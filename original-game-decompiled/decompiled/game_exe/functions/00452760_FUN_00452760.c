
/* ==== FUN_00452760 @ 00452760 ==== 
 * signature: undefined __cdecl FUN_00452760(uint * param_1)
 * body: 00452760-004527d2
 */

void __cdecl FUN_00452760(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = DAT_00505760;
  DAT_00505760 = 1;
  iVar2 = FUN_00452969(param_1);
  if (iVar2 != 0) {
    FUN_004611f0(s__s__d____main_accummulator_textu_004963f0);
  }
  iVar2 = 0;
  puVar3 = (undefined4 *)FUN_0045af80(&DAT_00505b18,DAT_00498040);
  FUN_0044e340((void *)*puVar3,iVar2);
  FUN_0044e450(&DAT_00505848,0);
  DAT_00505760 = uVar1;
  return;
}


