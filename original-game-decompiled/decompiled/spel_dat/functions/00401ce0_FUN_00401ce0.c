
/* ==== FUN_00401ce0 @ 00401ce0 ==== 
 * signature: undefined4 __cdecl FUN_00401ce0(int param_1)
 * body: 00401ce0-00401dc0
 */

undefined4 __cdecl FUN_00401ce0(int param_1)

{
  float fVar1;
  int iVar2;
  float10 fVar3;
  float local_4;
  
  if (DAT_005001ca == 0) {
    local_4 = DAT_004cad3c;
  }
  else {
    local_4 = DAT_004cad40;
  }
  fVar3 = FUN_00464af0(0x509578);
  fVar1 = *(float *)(&DAT_004c9f84 + param_1 * 0xe1);
  *(float *)(&DAT_004c9f84 + param_1 * 0xe1) = (float)(fVar3 + (float10)fVar1);
  if ((float10)local_4 < fVar3 + (float10)fVar1) {
    *(undefined4 *)(&DAT_004c9f84 + param_1 * 0xe1) = 0;
    FUN_004120b0(*(int *)((int)&DAT_004c9f70 + param_1 * 0xe1),0);
    FUN_0041bba0(*(int *)(&DAT_004c9f78 + param_1 * 0xe1));
    return 1;
  }
  iVar2 = FUN_00468330(*(int *)(DAT_00509728 + 0x1c +
                               *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4),
                       *(int *)(DAT_00509728 + 0x1c +
                               *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4));
  if (DAT_004cad44 < iVar2) {
    FUN_0041bba0(*(int *)(&DAT_004c9f78 + param_1 * 0xe1));
    return 1;
  }
  return 0;
}


