
/* ==== FUN_00432970 @ 00432970 ==== 
 * signature: undefined4 __cdecl FUN_00432970(int * param_1, int param_2)
 * body: 00432970-00432a73
 */

undefined4 __cdecl FUN_00432970(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    if (0 < param_1[0xb]) {
      iVar1 = param_1[2];
      param_1[2] = (int)((float)param_1[8] + (float)param_1[2]);
      iVar2 = param_1[3];
      iVar3 = param_1[4];
      param_1[3] = (int)((float)param_1[9] + (float)param_1[3]);
      param_1[5] = iVar1;
      param_1[4] = (int)((float)param_1[10] + (float)param_1[4]);
      param_1[6] = iVar2;
      param_1[7] = iVar3;
      param_1[8] = (int)(*(float *)(param_2 + 0xc4) + (float)param_1[8]);
      param_1[9] = (int)(*(float *)(param_2 + 200) + (float)param_1[9]);
      param_1[10] = (int)(*(float *)(param_2 + 0xcc) + (float)param_1[10]);
      param_1[0xf] = param_1[0xc];
      param_1[0x10] = param_1[0xd];
      param_1[0xc] = (int)((float)param_1[0x12] + (float)param_1[0xc]);
      param_1[0x11] = param_1[0xe];
      param_1[0xb] = param_1[0xb] + -1;
      param_1[0xd] = (int)((float)param_1[0x13] + (float)param_1[0xd]);
      param_1[0xe] = (int)((float)param_1[0x14] + (float)param_1[0xe]);
      return 1;
    }
    if ((param_1 != (int *)0x0) && (param_1[0xb] == 0)) {
      if (*param_1 == 0) {
        *(int *)(param_2 + 0x78) = param_1[1];
      }
      else {
        *(int *)(*param_1 + 4) = param_1[1];
      }
      if ((int *)param_1[1] != (int *)0x0) {
        *(int *)param_1[1] = *param_1;
      }
      param_1[1] = (int)DAT_004e1b64;
      DAT_004e1b64 = param_1;
      *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + -1;
    }
  }
  return 0;
}


