
/* ==== FUN_00406d4e @ 00406d4e ==== 
 * signature: undefined __fastcall FUN_00406d4e(int param_1, undefined2 param_2)
 * body: 00406d4e-00406d4f
 */

void __fastcall FUN_00406d4e(int param_1,undefined2 param_2)

{
  char *pcVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int in_EAX;
  undefined1 *unaff_EDI;
  
  uVar2 = in(param_2);
  *unaff_EDI = uVar2;
  *(char *)(param_1 + -0x1fffbf94) = *(char *)(param_1 + -0x1fffbf94) + (char)((uint)param_1 >> 8);
  pcVar1 = unaff_EDI + 2;
  uVar2 = in(param_2);
  unaff_EDI[1] = uVar2;
  *(char *)(in_EAX + 0x6f) = *(char *)(in_EAX + 0x6f) + (char)param_1;
  *pcVar1 = *pcVar1 + (char)param_2;
  uVar3 = in(param_2);
  *(undefined4 *)pcVar1 = uVar3;
  *(char *)(in_EAX + -0x6f6f6f6c) = *(char *)(in_EAX + -0x6f6f6f6c) + (char)param_2;
  if (DAT_0050023e == 0) {
    FUN_00402490(0,0,0xb,2,FUN_004019d0);
    FUN_00402490(1,0xb,0,1,FUN_00401b80);
  }
  FUN_00402490(3,0,10,1,FUN_00401f70);
  FUN_00402490(4,0,1,1,FUN_00401540);
  FUN_00402490(5,1,2,1,FUN_00401690);
  FUN_00402490(6,2,0,0,FUN_00401540);
  FUN_00402490(7,0x1b,10,1,FUN_00401f70);
  FUN_00402490(8,0x1b,0,1,FUN_0040ce40);
  FUN_00402490(9,0,0x19,1,FUN_0040d0a0);
  FUN_00402490(10,0x18,10,1,FUN_00401f70);
  FUN_00402490(0xc,0,0x17,1,FUN_0040cf60);
  FUN_00402490(0xd,0x17,0x19,1,FUN_0040d0a0);
  FUN_00402490(0xe,0,0x16,1,FUN_0040d0d0);
  FUN_00402490(0xf,0x16,10,1,FUN_00401f70);
  FUN_00402490(0x10,0x17,0x16,1,FUN_0040d0d0);
  FUN_00402490(0x11,0,0x1a,1,FUN_0040d180);
  FUN_00402490(0x12,0x1a,10,1,FUN_00401f70);
  FUN_00402490(0x13,0x1a,0x19,1,FUN_0040d0a0);
  FUN_00402490(0x14,0x17,10,1,FUN_00401f70);
  FUN_00402490(0x15,0,0x1c,1,FUN_0040d2a0);
  FUN_00402490(0x16,0x1c,10,1,FUN_00401f70);
  FUN_00402490(0x17,1,10,1,FUN_00401f70);
  FUN_00402490(0x18,2,10,1,FUN_00401f70);
  FUN_00402490(0x19,10,0x1a,1,FUN_0040d180);
  FUN_00402490(0x1a,0x1c,0x1a,1,FUN_0040d180);
  FUN_00402490(0x1b,0x17,0x1a,1,FUN_0040d180);
  return;
}


