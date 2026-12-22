
/* ==== FUN_0046a880 @ 0046a880 ==== 
 * signature: undefined __thiscall FUN_0046a880(void * this, float * param_1, undefined4 param_2, float param_3, int * param_4, undefined4 * param_5, int * param_6)
 * body: 0046a880-0046aa52
 */

void __thiscall
FUN_0046a880(void *this,float *param_1,undefined4 param_2,float param_3,int *param_4,
            undefined4 *param_5,int *param_6)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  int local_c;
  int local_8;
  int local_4;
  
  pfVar2 = param_1;
  iVar4 = 0;
  iVar1 = *(int *)((int)this + 0xc);
  iVar5 = *(int *)((int)this + 8);
  if (iVar5 < iVar1) {
    param_1 = (float *)((int)this + 0x388);
    do {
      local_c = FUN_0046af40(DAT_0050b470,iVar5,0);
      local_8 = FUN_0046af40(DAT_0050b470,iVar5,1);
      local_4 = FUN_0046af40(DAT_0050b470,iVar5,2);
      uVar3 = FUN_0046a770((float)pfVar2,0,param_3,(int)&local_c);
      if (((char)uVar3 == '\x01') && (0.7 < *param_1)) {
        *param_4 = iVar5;
        *param_5 = 0;
        *param_6 = iVar4;
        return;
      }
      iVar5 = iVar5 + 3;
      iVar4 = iVar4 + 1;
      param_1 = param_1 + 3;
    } while (iVar5 < iVar1);
  }
  iVar1 = *(int *)((int)this + 4);
  iVar5 = *(int *)this;
  iVar4 = 0;
  if (iVar5 < iVar1) {
    pfVar6 = (float *)((int)this + 0x188);
    do {
      local_c = FUN_0046aff0(DAT_0050b470,iVar5,0);
      local_8 = FUN_0046aff0(DAT_0050b470,iVar5,1);
      local_4 = FUN_0046aff0(DAT_0050b470,iVar5,2);
      uVar3 = FUN_0046a770((float)pfVar2,0,param_3,(int)&local_c);
      if (((char)uVar3 == '\x01') && (0.7 < *pfVar6)) {
        *param_4 = iVar5;
        *param_5 = 1;
        *param_6 = iVar4;
        FUN_00483530((byte *)s_Found_road_plane___d__d_004c1628);
        return;
      }
      iVar5 = iVar5 + 3;
      iVar4 = iVar4 + 1;
      pfVar6 = pfVar6 + 3;
    } while (iVar5 < iVar1);
  }
  *param_4 = -1;
  *param_5 = 0xffffffff;
  *param_6 = -1;
  return;
}


