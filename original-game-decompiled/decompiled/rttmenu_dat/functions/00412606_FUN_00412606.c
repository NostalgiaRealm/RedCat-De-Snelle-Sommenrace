
/* ==== FUN_00412606 @ 00412606 ==== 
 * signature: undefined4 __thiscall FUN_00412606(void * this, int param_1, int param_2, char * param_3)
 * body: 00412606-00412682
 */

undefined4 __thiscall FUN_00412606(void *this,int param_1,int param_2,char *param_3)

{
  DWORD DVar1;
  DWORD DVar2;
  int *extraout_ECX;
  int *extraout_ECX_00;
  
  if (DAT_0045b0d0 != 0) {
    FUN_004299a0(param_3,(char *)0x0,(uint)this);
  }
  FUN_00426200();
  FUN_00411dab(0,param_1,param_2,2);
  FUN_00426260(extraout_ECX);
  DVar1 = GetTickCount();
  while( true ) {
    DVar2 = GetTickCount();
    if (0xdb < DVar2 - DVar1) break;
    FUN_00412b80();
  }
  FUN_00426200();
  FUN_00411dab(0,param_1,param_2,1);
  FUN_00426260(extraout_ECX_00);
  return 0;
}


