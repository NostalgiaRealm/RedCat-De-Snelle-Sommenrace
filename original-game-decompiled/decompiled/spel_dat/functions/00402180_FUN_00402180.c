
/* ==== FUN_00402180 @ 00402180 ==== 
 * signature: undefined4 __cdecl FUN_00402180(int param_1)
 * body: 00402180-004021d8
 */

undefined4 __cdecl FUN_00402180(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  float *pfVar4;
  
  puVar1 = (uint *)(DAT_00509728 + 4 + param_1 * 0xc4);
  *puVar1 = *puVar1 | 2;
  iVar2 = FUN_00402790(param_1);
  if (iVar2 == -1) {
    FUN_00406ba0(param_1);
    FUN_004137d0(param_1);
    return 0;
  }
  piVar3 = (int *)FUN_00402790(param_1);
  FUN_004023d0(piVar3);
  pfVar4 = (float *)FUN_00402790(param_1);
  FUN_004064c0(pfVar4);
  return 0;
}


