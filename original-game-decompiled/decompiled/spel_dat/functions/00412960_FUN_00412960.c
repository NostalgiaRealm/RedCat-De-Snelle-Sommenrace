
/* ==== FUN_00412960 @ 00412960 ==== 
 * signature: undefined __cdecl FUN_00412960(int param_1)
 * body: 00412960-00412a23
 */

void __cdecl FUN_00412960(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  
  iVar1 = param_1 * 0xc4;
  iVar2 = DAT_005304e8 + *(int *)(iVar1 + 0xc + DAT_00509728) * 0xa9;
  fVar3 = FUN_0046aa60(DAT_0050b428 +
                       *(int *)(DAT_0050ab1c + *(int *)(iVar1 + 0x1c + DAT_00509728) * 4) * 0x984,
                       *(float *)(iVar2 + 0x50),*(undefined4 *)(iVar2 + 0x54),
                       *(float *)(iVar2 + 0x58),0,0);
  iVar2 = *(int *)(iVar1 + 0xc + DAT_00509728);
  if ((float10)*(float *)(DAT_005304e8 + iVar2 + 0x54 + iVar2 * 0xa8) < fVar3 - (float10)1.0) {
    *(float *)(DAT_005304e8 + iVar2 + 0x54 + iVar2 * 0xa8) = (float)(fVar3 - (float10)1.0);
    *(float *)(iVar1 + 0x94 + DAT_00509728) = -*(float *)(iVar1 + 0x94 + DAT_00509728);
    return;
  }
  return;
}


