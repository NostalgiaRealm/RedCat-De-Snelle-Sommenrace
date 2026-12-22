
/* ==== FUN_0040f6a0 @ 0040f6a0 ==== 
 * signature: undefined __cdecl FUN_0040f6a0(int param_1, undefined4 param_2, undefined4 * param_3, undefined4 * param_4, undefined4 * param_5)
 * body: 0040f6a0-0040f84e
 */

void __cdecl
FUN_0040f6a0(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = param_3;
  if (param_1 < 0xf) {
    puVar4 = *(undefined4 **)
              (DAT_00509728 + 0x1c + *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4);
  }
  switch(*(undefined4 *)((int)&DAT_004c9f74 + param_1 * 0xe1)) {
  case 0:
  case 3:
    *param_3 = *(undefined4 *)(&DAT_004c9ff9 + param_1 * 0xe1);
    *param_4 = *(undefined4 *)(&DAT_004c9ffd + param_1 * 0xe1);
    *param_5 = *(undefined4 *)(&DAT_004ca001 + param_1 * 0xe1);
    FUN_0040e6a0(param_1);
    return;
  default:
    break;
  case 4:
    iVar2 = FUN_00411c40(*(int *)(DAT_00509728 + 0x1c +
                                 *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4),
                         *(int *)(DAT_00509728 + *(int *)(&DAT_004c9f78 + param_1 * 0xe1) * 0xc4 +
                                 0x24));
    iVar3 = FUN_00411c40((int)puVar4,
                         *(int *)(DAT_00509728 + 0x24 +
                                 *(int *)((int)&DAT_004c9f70 + param_1 * 0xe1) * 0xc4));
    if (iVar3 < iVar2) {
      *param_3 = 0;
      *param_4 = 1;
      *param_5 = 2;
      return;
    }
    if (iVar2 < iVar3) {
      *param_3 = 2;
      *param_4 = 1;
      *param_5 = 0;
      return;
    }
    break;
  case 0x16:
    if ((*(int *)(&DAT_004c9fe9 + param_1 * 0xe1) < 0) ||
       (uVar1 = FUN_0040f140((int *)(&DAT_004ca02e + param_1 * 0xe1)), (char)uVar1 == '\0')) {
      *param_3 = 1;
      *param_4 = 2;
      *param_5 = 0;
      return;
    }
    FUN_0040f880(param_1);
  case 0x17:
  case 0x18:
  case 0x19:
  case 0x1b:
    *param_3 = *(undefined4 *)(&DAT_004c9ff9 + param_1 * 0xe1);
    *param_4 = *(undefined4 *)(&DAT_004c9ffd + param_1 * 0xe1);
    *param_5 = *(undefined4 *)(&DAT_004ca001 + param_1 * 0xe1);
    return;
  }
  *param_3 = 1;
  *param_4 = 2;
  *param_5 = 0;
  return;
}


