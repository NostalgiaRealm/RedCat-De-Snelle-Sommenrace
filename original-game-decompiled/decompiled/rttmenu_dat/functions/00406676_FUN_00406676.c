
/* ==== FUN_00406676 @ 00406676 ==== 
 * signature: undefined4 __cdecl FUN_00406676(uint param_1)
 * body: 00406676-0040674e
 */

uint __cdecl FUN_00406676(uint param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int local_c;
  int local_8;
  
  bVar1 = FUN_0043e9c0();
  iVar2 = FUN_0043de90(param_1,PTR_s_Einstein_00454a28,8);
  if (iVar2 == 0) {
    uVar3 = FUN_00423b10((byte *)s___s___d_No__s_allowed__00454aec);
    uVar3 = uVar3 & 0xffffff00;
  }
  else {
    iVar2 = 0;
    if (bVar1) {
      uVar3 = FUN_0043dda0(param_1);
      FUN_0043e5a0(uVar3);
      local_c = 0;
      while( true ) {
        iVar2 = FUN_004065b0();
        if (iVar2 <= local_c) break;
        local_8 = 0;
        while( true ) {
          iVar2 = FUN_004065ba();
          if (iVar2 <= local_8) break;
          FUN_0043e7c0(local_c,local_8,uVar3);
          FUN_0043e730(local_c,local_8,uVar3);
          local_8 = local_8 + 1;
        }
        local_c = local_c + 1;
      }
    }
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return uVar3;
}


