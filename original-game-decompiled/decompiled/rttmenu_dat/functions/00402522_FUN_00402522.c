
/* ==== FUN_00402522 @ 00402522 ==== 
 * signature: int __cdecl FUN_00402522(int param_1)
 * body: 00402522-004026bf
 */

int __cdecl FUN_00402522(int param_1)

{
  int iVar1;
  CHAR local_110 [8];
  undefined4 local_108;
  uint local_104 [64];
  
  if (DAT_0046c29c == 0) {
    iVar1 = FUN_00405610(param_1);
    if (iVar1 != 2) {
      return iVar1;
    }
    DAT_0046c29c = 1;
    local_108 = 2;
  }
  if (DAT_0046c29c == 1) {
    FUN_004060ac();
    FUN_0043f2ae(local_110,&DAT_004529d0);
    FUN_00406076(&DAT_004529d4,local_110,(char *)local_104,0xff);
    FUN_00405b7e(local_104);
    FUN_00406076(&DAT_004529dc,&DAT_004529d8,(char *)local_104,0xff);
    FUN_00405b68(local_104);
    FUN_0043f2ae(&DAT_0046c83c,(byte *)s_x_da_wav_004529e0);
    FUN_0043f300((uint *)&DAT_0046c849,(uint *)s_x1spel_wav_004529ec);
    DAT_0046c29c = DAT_0046c29c + 1;
    iVar1 = 1;
  }
  else if (DAT_0046c29c == 2) {
    FUN_00405b7e((uint *)&DAT_0046c2ac);
    FUN_00406076(&DAT_004529fc,&DAT_004529f8,(char *)local_104,0xff);
    FUN_00405b68(local_104);
    FUN_0043f300((uint *)&DAT_0046c83c,(uint *)s_x2over_wav_00452a00);
    DAT_0046c849 = 0;
    DAT_0046c29c = DAT_0046c29c + 1;
    iVar1 = 1;
  }
  else {
    iVar1 = 2;
  }
  return iVar1;
}


