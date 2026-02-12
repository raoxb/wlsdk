00063310	sub	sp, sp, #0x190
00063314	stp	x19, x20, [sp]
00063318	str	x30, [sp, #0x10]
0006331c	adrp	x0, #0x69000
00063320	ldr	x0, [x0, #0xe00]
00063324	ldr	x0, [x0]
00063328	add	x0, x0, #0x2e
0006332c	str	x0, [sp, #0x188]
00063330	ldr	x0, [sp, #0x188]
00063334	ldr	x1, [sp, #0x188]
00063338	bl	#0x5fa34
0006333c	ldr	x1, [sp, #0x188]
00063340	bl	#0x5fa24
00063344	str	x0, [sp, #0x188]
00063348	ldr	x0, [sp, #0x188]
0006334c	ldr	x1, [sp, #0x188]
00063350	bl	#0x5fa34
00063354	ldr	x1, [sp, #0x188]
00063358	bl	#0x5fa14
0006335c	str	x0, [sp, #0x188]
00063360	ldr	x0, [sp, #0x188]
00063364	mov	x1, #0x11
00063368	bl	#0x5fa24
0006336c	mov	x19, x0
00063370	ldr	x0, [sp, #0x188]
00063374	mov	x1, #0x29
00063378	bl	#0x5fa14
0006337c	mov	x1, x0
00063380	mov	x0, x19
00063384	bl	#0x5fa34
00063388	mov	x19, x0
0006338c	ldr	x0, [sp, #0x188]
00063390	mov	x1, #9
00063394	bl	#0x5fa24
00063398	mov	x1, x0
0006339c	mov	x0, x19
000633a0	bl	#0x5fa24
000633a4	str	x0, [sp, #0x188]
000633a8	ldr	x0, [sp, #0x188]
000633ac	and	x0, x0, #1
000633b0	cmp	x0, xzr
000633b4	b.ne	#0x633c4
000633b8	bl	#0x572c0
000633bc	add	sp, sp, #0x20
000633c0	b	#0x633d4
000633c4	ldr	w6, [x4, #0x10]
000633c8	ldr	w6, #0x65520
000633cc	sub	sp, sp, #0x10
000633d0	ret	
000633d4	adrp	x0, #0x6b000
000633d8	add	x0, x0, #0xb88
000633dc	adrp	x1, #0x69000
000633e0	ldr	x1, [x1, #0xef0]
000633e4	str	x1, [x0]
000633e8	adrp	x0, #0x69000
000633ec	ldr	x0, [x0, #0xe00]
000633f0	ldr	x0, [x0]
000633f4	add	x0, x0, #0x30
000633f8	str	x0, [sp, #0x180]
000633fc	ldr	x0, [sp, #0x180]
00063400	ldr	x1, [sp, #0x180]
00063404	bl	#0x5fa34
00063408	ldr	x1, [sp, #0x180]
0006340c	bl	#0x5fa24
00063410	str	x0, [sp, #0x180]
00063414	ldr	x0, [sp, #0x180]
00063418	ldr	x1, [sp, #0x180]
0006341c	bl	#0x5fa34
00063420	ldr	x1, [sp, #0x180]
00063424	bl	#0x5fa14
00063428	str	x0, [sp, #0x180]
0006342c	ldr	x0, [sp, #0x180]
00063430	mov	x1, #0x11
00063434	bl	#0x5fa24
00063438	mov	x19, x0
0006343c	ldr	x0, [sp, #0x180]
00063440	mov	x1, #0x29
00063444	bl	#0x5fa14
00063448	mov	x1, x0
0006344c	mov	x0, x19
00063450	bl	#0x5fa34
00063454	mov	x19, x0
00063458	ldr	x0, [sp, #0x180]
0006345c	mov	x1, #9
00063460	bl	#0x5fa24
00063464	mov	x1, x0
00063468	mov	x0, x19
0006346c	bl	#0x5fa24
00063470	str	x0, [sp, #0x180]
00063474	ldr	x0, [sp, #0x180]
00063478	and	x0, x0, #1
0006347c	cmp	x0, xzr
00063480	b.ne	#0x63490
00063484	bl	#0x572c0
00063488	add	sp, sp, #0x20
0006348c	b	#0x634a0
00063490	ldr	w6, [x4, #0x10]
00063494	ldr	w6, #0x65520
00063498	sub	sp, sp, #0x10
0006349c	ret	
000634a0	adrp	x0, #0x6b000
000634a4	add	x0, x0, #0xb88
000634a8	adrp	x1, #0x69000
000634ac	ldr	x1, [x1, #0xf30]
000634b0	str	x1, [x0, #8]
000634b4	adrp	x0, #0x69000
000634b8	ldr	x0, [x0, #0xe00]
000634bc	ldr	x0, [x0]
000634c0	add	x0, x0, #0x32
000634c4	str	x0, [sp, #0x178]
000634c8	ldr	x0, [sp, #0x178]
000634cc	ldr	x1, [sp, #0x178]
000634d0	bl	#0x5fa34
000634d4	ldr	x1, [sp, #0x178]
000634d8	bl	#0x5fa24
000634dc	str	x0, [sp, #0x178]
000634e0	ldr	x0, [sp, #0x178]
000634e4	ldr	x1, [sp, #0x178]
000634e8	bl	#0x5fa34
000634ec	ldr	x1, [sp, #0x178]
000634f0	bl	#0x5fa14
000634f4	str	x0, [sp, #0x178]
000634f8	ldr	x0, [sp, #0x178]
000634fc	mov	x1, #0x11
00063500	bl	#0x5fa24
00063504	mov	x19, x0
00063508	ldr	x0, [sp, #0x178]
0006350c	mov	x1, #0x29
00063510	bl	#0x5fa14
00063514	mov	x1, x0
00063518	mov	x0, x19
0006351c	bl	#0x5fa34
00063520	mov	x19, x0
00063524	ldr	x0, [sp, #0x178]
00063528	mov	x1, #9
0006352c	bl	#0x5fa24
00063530	mov	x1, x0
00063534	mov	x0, x19
00063538	bl	#0x5fa24
0006353c	str	x0, [sp, #0x178]
00063540	ldr	x0, [sp, #0x178]
00063544	and	x0, x0, #1
00063548	cmp	x0, xzr
0006354c	b.ne	#0x6355c
00063550	bl	#0x572c0
00063554	add	sp, sp, #0x20
00063558	b	#0x6356c
0006355c	ldr	w6, [x4, #0x10]
00063560	ldr	w6, #0x65520
00063564	sub	sp, sp, #0x10
00063568	ret	
0006356c	adrp	x0, #0x6b000
00063570	add	x0, x0, #0xb88
00063574	adrp	x1, #0x69000
00063578	ldr	x1, [x1, #0xe50]
0006357c	str	x1, [x0, #0x10]
00063580	adrp	x0, #0x69000
00063584	ldr	x0, [x0, #0xe00]
00063588	ldr	x0, [x0]
0006358c	add	x0, x0, #0x34
00063590	str	x0, [sp, #0x170]
00063594	ldr	x0, [sp, #0x170]
00063598	ldr	x1, [sp, #0x170]
0006359c	bl	#0x5fa34
000635a0	ldr	x1, [sp, #0x170]
000635a4	bl	#0x5fa24
000635a8	str	x0, [sp, #0x170]
000635ac	ldr	x0, [sp, #0x170]
000635b0	ldr	x1, [sp, #0x170]
000635b4	bl	#0x5fa34
000635b8	ldr	x1, [sp, #0x170]
000635bc	bl	#0x5fa14
000635c0	str	x0, [sp, #0x170]
000635c4	ldr	x0, [sp, #0x170]
000635c8	mov	x1, #0x11
000635cc	bl	#0x5fa24
000635d0	mov	x19, x0
000635d4	ldr	x0, [sp, #0x170]
000635d8	mov	x1, #0x29
000635dc	bl	#0x5fa14
000635e0	mov	x1, x0
000635e4	mov	x0, x19
000635e8	bl	#0x5fa34
000635ec	mov	x19, x0
000635f0	ldr	x0, [sp, #0x170]
000635f4	mov	x1, #9
000635f8	bl	#0x5fa24
000635fc	mov	x1, x0
00063600	mov	x0, x19
00063604	bl	#0x5fa24
00063608	str	x0, [sp, #0x170]
0006360c	ldr	x0, [sp, #0x170]
00063610	and	x0, x0, #1
00063614	cmp	x0, xzr
00063618	b.ne	#0x63628
0006361c	bl	#0x572c0
00063620	add	sp, sp, #0x20
00063624	b	#0x63638
00063628	ldr	w6, [x4, #0x10]
0006362c	ldr	w6, #0x65520
00063630	sub	sp, sp, #0x10
00063634	ret	
00063638	adrp	x0, #0x6b000
0006363c	add	x0, x0, #0xb88
00063640	adrp	x1, #0x69000
00063644	ldr	x1, [x1, #0xe38]
00063648	str	x1, [x0, #0x18]
0006364c	adrp	x0, #0x69000
00063650	ldr	x0, [x0, #0xe00]
00063654	ldr	x0, [x0]
00063658	add	x0, x0, #0x3a
0006365c	str	x0, [sp, #0x168]
00063660	ldr	x0, [sp, #0x168]
00063664	ldr	x1, [sp, #0x168]
00063668	bl	#0x5fa34
0006366c	ldr	x1, [sp, #0x168]
00063670	bl	#0x5fa24
00063674	str	x0, [sp, #0x168]
00063678	ldr	x0, [sp, #0x168]
0006367c	ldr	x1, [sp, #0x168]
00063680	bl	#0x5fa34
00063684	ldr	x1, [sp, #0x168]
00063688	bl	#0x5fa14
0006368c	str	x0, [sp, #0x168]
00063690	ldr	x0, [sp, #0x168]
00063694	mov	x1, #0x11
00063698	bl	#0x5fa24
0006369c	mov	x19, x0
000636a0	ldr	x0, [sp, #0x168]
000636a4	mov	x1, #0x29
000636a8	bl	#0x5fa14
000636ac	mov	x1, x0
000636b0	mov	x0, x19
000636b4	bl	#0x5fa34
000636b8	mov	x19, x0
000636bc	ldr	x0, [sp, #0x168]
000636c0	mov	x1, #9
000636c4	bl	#0x5fa24
000636c8	mov	x1, x0
000636cc	mov	x0, x19
000636d0	bl	#0x5fa24
000636d4	str	x0, [sp, #0x168]
000636d8	ldr	x0, [sp, #0x168]
000636dc	and	x0, x0, #1
000636e0	cmp	x0, xzr
000636e4	b.ne	#0x636f4
000636e8	bl	#0x572c0
000636ec	add	sp, sp, #0x20
000636f0	b	#0x63704
000636f4	ldr	w6, [x4, #0x10]
000636f8	ldr	w6, #0x65520
000636fc	sub	sp, sp, #0x10
00063700	ret	
00063704	adrp	x0, #0x6b000
00063708	add	x0, x0, #0xb88
0006370c	adrp	x1, #0x69000
00063710	ldr	x1, [x1, #0xe48]
00063714	str	x1, [x0, #0x28]
00063718	adrp	x0, #0x69000
0006371c	ldr	x0, [x0, #0xe00]
00063720	ldr	x0, [x0]
00063724	add	x0, x0, #0x3c
00063728	str	x0, [sp, #0x160]
0006372c	ldr	x0, [sp, #0x160]
00063730	ldr	x1, [sp, #0x160]
00063734	bl	#0x5fa34
00063738	ldr	x1, [sp, #0x160]
0006373c	bl	#0x5fa24
00063740	str	x0, [sp, #0x160]
00063744	ldr	x0, [sp, #0x160]
00063748	ldr	x1, [sp, #0x160]
0006374c	bl	#0x5fa34
00063750	ldr	x1, [sp, #0x160]
00063754	bl	#0x5fa14
00063758	str	x0, [sp, #0x160]
0006375c	ldr	x0, [sp, #0x160]
00063760	mov	x1, #0x11
00063764	bl	#0x5fa24
00063768	mov	x19, x0
0006376c	ldr	x0, [sp, #0x160]
00063770	mov	x1, #0x29
00063774	bl	#0x5fa14
00063778	mov	x1, x0
0006377c	mov	x0, x19
00063780	bl	#0x5fa34
00063784	mov	x19, x0
00063788	ldr	x0, [sp, #0x160]
0006378c	mov	x1, #9
00063790	bl	#0x5fa24
00063794	mov	x1, x0
00063798	mov	x0, x19
0006379c	bl	#0x5fa24
000637a0	str	x0, [sp, #0x160]
000637a4	ldr	x0, [sp, #0x160]
000637a8	and	x0, x0, #1
000637ac	cmp	x0, xzr
000637b0	b.ne	#0x637c0
000637b4	bl	#0x572c0
000637b8	add	sp, sp, #0x20
000637bc	b	#0x637d0
000637c0	ldr	w6, [x4, #0x10]
000637c4	ldr	w6, #0x65520
000637c8	sub	sp, sp, #0x10
000637cc	ret	
000637d0	adrp	x0, #0x6b000
000637d4	add	x0, x0, #0xb88
000637d8	adrp	x1, #0x69000
000637dc	ldr	x1, [x1, #0xdf8]
000637e0	str	x1, [x0, #0x30]
000637e4	adrp	x0, #0x69000
000637e8	ldr	x0, [x0, #0xe00]
000637ec	ldr	x0, [x0]
000637f0	add	x0, x0, #0x3e
000637f4	str	x0, [sp, #0x158]
000637f8	ldr	x0, [sp, #0x158]
000637fc	ldr	x1, [sp, #0x158]
00063800	bl	#0x5fa34
00063804	ldr	x1, [sp, #0x158]
00063808	bl	#0x5fa24
0006380c	str	x0, [sp, #0x158]
00063810	ldr	x0, [sp, #0x158]
00063814	ldr	x1, [sp, #0x158]
00063818	bl	#0x5fa34
0006381c	ldr	x1, [sp, #0x158]
00063820	bl	#0x5fa14
00063824	str	x0, [sp, #0x158]
00063828	ldr	x0, [sp, #0x158]
0006382c	mov	x1, #0x11
00063830	bl	#0x5fa24
00063834	mov	x19, x0
00063838	ldr	x0, [sp, #0x158]
0006383c	mov	x1, #0x29
00063840	bl	#0x5fa14
00063844	mov	x1, x0
00063848	mov	x0, x19
0006384c	bl	#0x5fa34
00063850	mov	x19, x0
00063854	ldr	x0, [sp, #0x158]
00063858	mov	x1, #9
0006385c	bl	#0x5fa24
00063860	mov	x1, x0
00063864	mov	x0, x19
00063868	bl	#0x5fa24
0006386c	str	x0, [sp, #0x158]
00063870	ldr	x0, [sp, #0x158]
00063874	and	x0, x0, #1
00063878	cmp	x0, xzr
0006387c	b.ne	#0x6388c
00063880	bl	#0x572c0
00063884	add	sp, sp, #0x20
00063888	b	#0x6389c
0006388c	ldr	w6, [x4, #0x10]
00063890	ldr	w6, #0x65520
00063894	sub	sp, sp, #0x10
00063898	ret	
0006389c	adrp	x0, #0x6b000
000638a0	add	x0, x0, #0xb88
000638a4	adrp	x1, #0x69000
000638a8	ldr	x1, [x1, #0xfc8]
000638ac	str	x1, [x0, #0x38]
000638b0	adrp	x0, #0x69000
000638b4	ldr	x0, [x0, #0xe00]
000638b8	ldr	x0, [x0]
000638bc	add	x0, x0, #0x40
000638c0	str	x0, [sp, #0x150]
000638c4	ldr	x0, [sp, #0x150]
000638c8	ldr	x1, [sp, #0x150]
000638cc	bl	#0x5fa34
000638d0	ldr	x1, [sp, #0x150]
000638d4	bl	#0x5fa24
000638d8	str	x0, [sp, #0x150]
000638dc	ldr	x0, [sp, #0x150]
000638e0	ldr	x1, [sp, #0x150]
000638e4	bl	#0x5fa34
000638e8	ldr	x1, [sp, #0x150]
000638ec	bl	#0x5fa14
000638f0	str	x0, [sp, #0x150]
000638f4	ldr	x0, [sp, #0x150]
000638f8	mov	x1, #0x11
000638fc	bl	#0x5fa24
00063900	mov	x19, x0
00063904	ldr	x0, [sp, #0x150]
00063908	mov	x1, #0x29
0006390c	bl	#0x5fa14
00063910	mov	x1, x0
00063914	mov	x0, x19
00063918	bl	#0x5fa34
0006391c	mov	x19, x0
00063920	ldr	x0, [sp, #0x150]
00063924	mov	x1, #9
00063928	bl	#0x5fa24
0006392c	mov	x1, x0
00063930	mov	x0, x19
00063934	bl	#0x5fa24
00063938	str	x0, [sp, #0x150]
0006393c	ldr	x0, [sp, #0x150]
00063940	and	x0, x0, #1
00063944	cmp	x0, xzr
00063948	b.ne	#0x63958
0006394c	bl	#0x572c0
00063950	add	sp, sp, #0x20
00063954	b	#0x63968
00063958	ldr	w6, [x4, #0x10]
0006395c	ldr	w6, #0x65520
00063960	sub	sp, sp, #0x10
00063964	ret	
00063968	adrp	x0, #0x6b000
0006396c	add	x0, x0, #0xb88
00063970	adrp	x1, #0x69000
00063974	ldr	x1, [x1, #0xfc0]
00063978	str	x1, [x0, #0x40]
0006397c	adrp	x0, #0x69000
00063980	ldr	x0, [x0, #0xe00]
00063984	ldr	x0, [x0]
00063988	add	x0, x0, #0x42
0006398c	str	x0, [sp, #0x148]
00063990	ldr	x0, [sp, #0x148]
00063994	ldr	x1, [sp, #0x148]
00063998	bl	#0x5fa34
0006399c	ldr	x1, [sp, #0x148]
000639a0	bl	#0x5fa24
000639a4	str	x0, [sp, #0x148]
000639a8	ldr	x0, [sp, #0x148]
000639ac	ldr	x1, [sp, #0x148]
000639b0	bl	#0x5fa34
000639b4	ldr	x1, [sp, #0x148]
000639b8	bl	#0x5fa14
000639bc	str	x0, [sp, #0x148]
000639c0	ldr	x0, [sp, #0x148]
000639c4	mov	x1, #0x11
000639c8	bl	#0x5fa24
000639cc	mov	x19, x0
000639d0	ldr	x0, [sp, #0x148]
000639d4	mov	x1, #0x29
000639d8	bl	#0x5fa14
000639dc	mov	x1, x0
000639e0	mov	x0, x19
000639e4	bl	#0x5fa34
000639e8	mov	x19, x0
000639ec	ldr	x0, [sp, #0x148]
000639f0	mov	x1, #9
000639f4	bl	#0x5fa24
000639f8	mov	x1, x0
000639fc	mov	x0, x19
00063a00	bl	#0x5fa24
00063a04	str	x0, [sp, #0x148]
00063a08	ldr	x0, [sp, #0x148]
00063a0c	and	x0, x0, #1
00063a10	cmp	x0, xzr
00063a14	b.ne	#0x63a24
00063a18	bl	#0x572c0
00063a1c	add	sp, sp, #0x20
00063a20	b	#0x63a34
00063a24	ldr	w6, [x4, #0x10]
00063a28	ldr	w6, #0x65520
00063a2c	sub	sp, sp, #0x10
00063a30	ret	
00063a34	adrp	x0, #0x6b000
00063a38	add	x0, x0, #0xb88
00063a3c	adrp	x1, #0x69000
00063a40	ldr	x1, [x1, #0xed8]
00063a44	str	x1, [x0, #0x48]
00063a48	adrp	x0, #0x69000
00063a4c	ldr	x0, [x0, #0xe00]
00063a50	ldr	x0, [x0]
00063a54	add	x0, x0, #0x44
00063a58	str	x0, [sp, #0x140]
00063a5c	ldr	x0, [sp, #0x140]
00063a60	ldr	x1, [sp, #0x140]
00063a64	bl	#0x5fa34
00063a68	ldr	x1, [sp, #0x140]
00063a6c	bl	#0x5fa24
00063a70	str	x0, [sp, #0x140]
00063a74	ldr	x0, [sp, #0x140]
00063a78	ldr	x1, [sp, #0x140]
00063a7c	bl	#0x5fa34
00063a80	ldr	x1, [sp, #0x140]
00063a84	bl	#0x5fa14
00063a88	str	x0, [sp, #0x140]
00063a8c	ldr	x0, [sp, #0x140]
00063a90	mov	x1, #0x11
00063a94	bl	#0x5fa24
00063a98	mov	x19, x0
00063a9c	ldr	x0, [sp, #0x140]
00063aa0	mov	x1, #0x29
00063aa4	bl	#0x5fa14
00063aa8	mov	x1, x0
00063aac	mov	x0, x19
00063ab0	bl	#0x5fa34
00063ab4	mov	x19, x0
00063ab8	ldr	x0, [sp, #0x140]
00063abc	mov	x1, #9
00063ac0	bl	#0x5fa24
00063ac4	mov	x1, x0
00063ac8	mov	x0, x19
00063acc	bl	#0x5fa24
00063ad0	str	x0, [sp, #0x140]
00063ad4	ldr	x0, [sp, #0x140]
00063ad8	and	x0, x0, #1
00063adc	cmp	x0, xzr
00063ae0	b.ne	#0x63af0
00063ae4	bl	#0x572c0
00063ae8	add	sp, sp, #0x20
00063aec	b	#0x63b00
00063af0	ldr	w6, [x4, #0x10]
00063af4	ldr	w6, #0x65520
00063af8	sub	sp, sp, #0x10
00063afc	ret	
00063b00	adrp	x0, #0x6b000
00063b04	add	x0, x0, #0xb88
00063b08	adrp	x1, #0x69000
00063b0c	ldr	x1, [x1, #0xe90]
00063b10	str	x1, [x0, #0x50]
00063b14	adrp	x0, #0x69000
00063b18	ldr	x0, [x0, #0xe00]
00063b1c	ldr	x0, [x0]
00063b20	add	x0, x0, #0x46
00063b24	str	x0, [sp, #0x138]
00063b28	ldr	x0, [sp, #0x138]
00063b2c	ldr	x1, [sp, #0x138]
00063b30	bl	#0x5fa34
00063b34	ldr	x1, [sp, #0x138]
00063b38	bl	#0x5fa24
00063b3c	str	x0, [sp, #0x138]
00063b40	ldr	x0, [sp, #0x138]
00063b44	ldr	x1, [sp, #0x138]
00063b48	bl	#0x5fa34
00063b4c	ldr	x1, [sp, #0x138]
00063b50	bl	#0x5fa14
00063b54	str	x0, [sp, #0x138]
00063b58	ldr	x0, [sp, #0x138]
00063b5c	mov	x1, #0x11
00063b60	bl	#0x5fa24
00063b64	mov	x19, x0
00063b68	ldr	x0, [sp, #0x138]
00063b6c	mov	x1, #0x29
00063b70	bl	#0x5fa14
00063b74	mov	x1, x0
00063b78	mov	x0, x19
00063b7c	bl	#0x5fa34
00063b80	mov	x19, x0
00063b84	ldr	x0, [sp, #0x138]
00063b88	mov	x1, #9
00063b8c	bl	#0x5fa24
00063b90	mov	x1, x0
00063b94	mov	x0, x19
00063b98	bl	#0x5fa24
00063b9c	str	x0, [sp, #0x138]
00063ba0	ldr	x0, [sp, #0x138]
00063ba4	and	x0, x0, #1
00063ba8	cmp	x0, xzr
00063bac	b.ne	#0x63bbc
00063bb0	bl	#0x572c0
00063bb4	add	sp, sp, #0x20
00063bb8	b	#0x63bcc
00063bbc	ldr	w6, [x4, #0x10]
00063bc0	ldr	w6, #0x65520
00063bc4	sub	sp, sp, #0x10
00063bc8	ret	
00063bcc	adrp	x0, #0x6b000
00063bd0	add	x0, x0, #0xb88
00063bd4	adrp	x1, #0x69000
00063bd8	ldr	x1, [x1, #0xfd8]
00063bdc	str	x1, [x0, #0x58]
00063be0	adrp	x0, #0x69000
00063be4	ldr	x0, [x0, #0xe00]
00063be8	ldr	x0, [x0]
00063bec	add	x0, x0, #0x48
00063bf0	str	x0, [sp, #0x130]
00063bf4	ldr	x0, [sp, #0x130]
00063bf8	ldr	x1, [sp, #0x130]
00063bfc	bl	#0x5fa34
00063c00	ldr	x1, [sp, #0x130]
00063c04	bl	#0x5fa24
00063c08	str	x0, [sp, #0x130]
00063c0c	ldr	x0, [sp, #0x130]
00063c10	ldr	x1, [sp, #0x130]
00063c14	bl	#0x5fa34
00063c18	ldr	x1, [sp, #0x130]
00063c1c	bl	#0x5fa14
00063c20	str	x0, [sp, #0x130]
00063c24	ldr	x0, [sp, #0x130]
00063c28	mov	x1, #0x11
00063c2c	bl	#0x5fa24
00063c30	mov	x19, x0
00063c34	ldr	x0, [sp, #0x130]
00063c38	mov	x1, #0x29
00063c3c	bl	#0x5fa14
00063c40	mov	x1, x0
00063c44	mov	x0, x19
00063c48	bl	#0x5fa34
00063c4c	mov	x19, x0
00063c50	ldr	x0, [sp, #0x130]
00063c54	mov	x1, #9
00063c58	bl	#0x5fa24
00063c5c	mov	x1, x0
00063c60	mov	x0, x19
00063c64	bl	#0x5fa24
00063c68	str	x0, [sp, #0x130]
00063c6c	ldr	x0, [sp, #0x130]
00063c70	and	x0, x0, #1
00063c74	cmp	x0, xzr
00063c78	b.ne	#0x63c88
00063c7c	bl	#0x572c0
00063c80	add	sp, sp, #0x20
00063c84	b	#0x63c98
00063c88	ldr	w6, [x4, #0x10]
00063c8c	ldr	w6, #0x65520
00063c90	sub	sp, sp, #0x10
00063c94	ret	
00063c98	adrp	x0, #0x6b000
00063c9c	add	x0, x0, #0xb88
00063ca0	adrp	x1, #0x69000
00063ca4	ldr	x1, [x1, #0xf38]
00063ca8	str	x1, [x0, #0x60]
00063cac	adrp	x0, #0x69000
00063cb0	ldr	x0, [x0, #0xe00]
00063cb4	ldr	x0, [x0]
00063cb8	add	x0, x0, #0x4a
00063cbc	str	x0, [sp, #0x128]
00063cc0	ldr	x0, [sp, #0x128]
00063cc4	ldr	x1, [sp, #0x128]
00063cc8	bl	#0x5fa34
00063ccc	ldr	x1, [sp, #0x128]
00063cd0	bl	#0x5fa24
00063cd4	str	x0, [sp, #0x128]
00063cd8	ldr	x0, [sp, #0x128]
00063cdc	ldr	x1, [sp, #0x128]
00063ce0	bl	#0x5fa34
00063ce4	ldr	x1, [sp, #0x128]
00063ce8	bl	#0x5fa14
00063cec	str	x0, [sp, #0x128]
00063cf0	ldr	x0, [sp, #0x128]
00063cf4	mov	x1, #0x11
00063cf8	bl	#0x5fa24
00063cfc	mov	x19, x0
00063d00	ldr	x0, [sp, #0x128]
00063d04	mov	x1, #0x29
00063d08	bl	#0x5fa14
00063d0c	mov	x1, x0
00063d10	mov	x0, x19
00063d14	bl	#0x5fa34
00063d18	mov	x19, x0
00063d1c	ldr	x0, [sp, #0x128]
00063d20	mov	x1, #9
00063d24	bl	#0x5fa24
00063d28	mov	x1, x0
00063d2c	mov	x0, x19
00063d30	bl	#0x5fa24
00063d34	str	x0, [sp, #0x128]
00063d38	ldr	x0, [sp, #0x128]
00063d3c	and	x0, x0, #1
00063d40	cmp	x0, xzr
00063d44	b.ne	#0x63d54
00063d48	bl	#0x572c0
00063d4c	add	sp, sp, #0x20
00063d50	b	#0x63d64
00063d54	ldr	w6, [x4, #0x10]
00063d58	ldr	w6, #0x65520
00063d5c	sub	sp, sp, #0x10
00063d60	ret	
00063d64	adrp	x0, #0x6b000
00063d68	add	x0, x0, #0xb88
00063d6c	adrp	x1, #0x69000
00063d70	ldr	x1, [x1, #0xe10]
00063d74	str	x1, [x0, #0x68]
00063d78	adrp	x0, #0x69000
00063d7c	ldr	x0, [x0, #0xe00]
00063d80	ldr	x0, [x0]
00063d84	add	x0, x0, #0x4c
00063d88	str	x0, [sp, #0x120]
00063d8c	ldr	x0, [sp, #0x120]
00063d90	ldr	x1, [sp, #0x120]
00063d94	bl	#0x5fa34
00063d98	ldr	x1, [sp, #0x120]
00063d9c	bl	#0x5fa24
00063da0	str	x0, [sp, #0x120]
00063da4	ldr	x0, [sp, #0x120]
00063da8	ldr	x1, [sp, #0x120]
00063dac	bl	#0x5fa34
00063db0	ldr	x1, [sp, #0x120]
00063db4	bl	#0x5fa14
00063db8	str	x0, [sp, #0x120]
00063dbc	ldr	x0, [sp, #0x120]
00063dc0	mov	x1, #0x11
00063dc4	bl	#0x5fa24
00063dc8	mov	x19, x0
00063dcc	ldr	x0, [sp, #0x120]
00063dd0	mov	x1, #0x29
00063dd4	bl	#0x5fa14
00063dd8	mov	x1, x0
00063ddc	mov	x0, x19
00063de0	bl	#0x5fa34
00063de4	mov	x19, x0
00063de8	ldr	x0, [sp, #0x120]
00063dec	mov	x1, #9
00063df0	bl	#0x5fa24
00063df4	mov	x1, x0
00063df8	mov	x0, x19
00063dfc	bl	#0x5fa24
00063e00	str	x0, [sp, #0x120]
00063e04	ldr	x0, [sp, #0x120]
00063e08	and	x0, x0, #1
00063e0c	cmp	x0, xzr
00063e10	b.ne	#0x63e20
00063e14	bl	#0x572c0
00063e18	add	sp, sp, #0x20
00063e1c	b	#0x63e30
00063e20	ldr	w6, [x4, #0x10]
00063e24	ldr	w6, #0x65520
00063e28	sub	sp, sp, #0x10
00063e2c	ret	
00063e30	adrp	x0, #0x6b000
00063e34	add	x0, x0, #0xb88
00063e38	adrp	x1, #0x69000
00063e3c	ldr	x1, [x1, #0xf28]
00063e40	str	x1, [x0, #0x70]
00063e44	adrp	x0, #0x69000
00063e48	ldr	x0, [x0, #0xe00]
00063e4c	ldr	x0, [x0]
00063e50	add	x0, x0, #0x4e
00063e54	str	x0, [sp, #0x118]
00063e58	ldr	x0, [sp, #0x118]
00063e5c	ldr	x1, [sp, #0x118]
00063e60	bl	#0x5fa34
00063e64	ldr	x1, [sp, #0x118]
00063e68	bl	#0x5fa24
00063e6c	str	x0, [sp, #0x118]
00063e70	ldr	x0, [sp, #0x118]
00063e74	ldr	x1, [sp, #0x118]
00063e78	bl	#0x5fa34
00063e7c	ldr	x1, [sp, #0x118]
00063e80	bl	#0x5fa14
00063e84	str	x0, [sp, #0x118]
00063e88	ldr	x0, [sp, #0x118]
00063e8c	mov	x1, #0x11
00063e90	bl	#0x5fa24
00063e94	mov	x19, x0
00063e98	ldr	x0, [sp, #0x118]
00063e9c	mov	x1, #0x29
00063ea0	bl	#0x5fa14
00063ea4	mov	x1, x0
00063ea8	mov	x0, x19
00063eac	bl	#0x5fa34
00063eb0	mov	x19, x0
00063eb4	ldr	x0, [sp, #0x118]
00063eb8	mov	x1, #9
00063ebc	bl	#0x5fa24
00063ec0	mov	x1, x0
00063ec4	mov	x0, x19
00063ec8	bl	#0x5fa24
00063ecc	str	x0, [sp, #0x118]
00063ed0	ldr	x0, [sp, #0x118]
00063ed4	and	x0, x0, #1
00063ed8	cmp	x0, xzr
00063edc	b.ne	#0x63eec
00063ee0	bl	#0x572c0
00063ee4	add	sp, sp, #0x20
00063ee8	b	#0x63efc
00063eec	ldr	w6, [x4, #0x10]
00063ef0	ldr	w6, #0x65520
00063ef4	sub	sp, sp, #0x10
00063ef8	ret	
00063efc	adrp	x0, #0x6b000
00063f00	add	x0, x0, #0xb88
00063f04	adrp	x1, #0x69000
00063f08	ldr	x1, [x1, #0xf88]
00063f0c	str	x1, [x0, #0x78]
00063f10	adrp	x0, #0x69000
00063f14	ldr	x0, [x0, #0xe00]
00063f18	ldr	x0, [x0]
00063f1c	add	x0, x0, #0x50
00063f20	str	x0, [sp, #0x110]
00063f24	ldr	x0, [sp, #0x110]
00063f28	ldr	x1, [sp, #0x110]
00063f2c	bl	#0x5fa34
00063f30	ldr	x1, [sp, #0x110]
00063f34	bl	#0x5fa24
00063f38	str	x0, [sp, #0x110]
00063f3c	ldr	x0, [sp, #0x110]
00063f40	ldr	x1, [sp, #0x110]
00063f44	bl	#0x5fa34
00063f48	ldr	x1, [sp, #0x110]
00063f4c	bl	#0x5fa14
00063f50	str	x0, [sp, #0x110]
00063f54	ldr	x0, [sp, #0x110]
00063f58	mov	x1, #0x11
00063f5c	bl	#0x5fa24
00063f60	mov	x19, x0
00063f64	ldr	x0, [sp, #0x110]
00063f68	mov	x1, #0x29
00063f6c	bl	#0x5fa14
00063f70	mov	x1, x0
00063f74	mov	x0, x19
00063f78	bl	#0x5fa34
00063f7c	mov	x19, x0
00063f80	ldr	x0, [sp, #0x110]
00063f84	mov	x1, #9
00063f88	bl	#0x5fa24
00063f8c	mov	x1, x0
00063f90	mov	x0, x19
00063f94	bl	#0x5fa24
00063f98	str	x0, [sp, #0x110]
00063f9c	ldr	x0, [sp, #0x110]
00063fa0	and	x0, x0, #1
00063fa4	cmp	x0, xzr
00063fa8	b.ne	#0x63fb8
00063fac	bl	#0x572c0
00063fb0	add	sp, sp, #0x20
00063fb4	b	#0x63fc8
00063fb8	ldr	w6, [x4, #0x10]
00063fbc	ldr	w6, #0x65520
00063fc0	sub	sp, sp, #0x10
00063fc4	ret	
00063fc8	adrp	x0, #0x6b000
00063fcc	add	x0, x0, #0xb88
00063fd0	adrp	x1, #0x69000
00063fd4	ldr	x1, [x1, #0xf48]
00063fd8	str	x1, [x0, #0x80]
00063fdc	adrp	x0, #0x69000
00063fe0	ldr	x0, [x0, #0xe00]
00063fe4	ldr	x0, [x0]
00063fe8	add	x0, x0, #0x52
00063fec	str	x0, [sp, #0x108]
00063ff0	ldr	x0, [sp, #0x108]
00063ff4	ldr	x1, [sp, #0x108]
00063ff8	bl	#0x5fa34
00063ffc	ldr	x1, [sp, #0x108]
00064000	bl	#0x5fa24
00064004	str	x0, [sp, #0x108]
00064008	ldr	x0, [sp, #0x108]
0006400c	ldr	x1, [sp, #0x108]
00064010	bl	#0x5fa34
00064014	ldr	x1, [sp, #0x108]
00064018	bl	#0x5fa14
0006401c	str	x0, [sp, #0x108]
00064020	ldr	x0, [sp, #0x108]
00064024	mov	x1, #0x11
00064028	bl	#0x5fa24
0006402c	mov	x19, x0
00064030	ldr	x0, [sp, #0x108]
00064034	mov	x1, #0x29
00064038	bl	#0x5fa14
0006403c	mov	x1, x0
00064040	mov	x0, x19
00064044	bl	#0x5fa34
00064048	mov	x19, x0
0006404c	ldr	x0, [sp, #0x108]
00064050	mov	x1, #9
00064054	bl	#0x5fa24
00064058	mov	x1, x0
0006405c	mov	x0, x19
00064060	bl	#0x5fa24
00064064	str	x0, [sp, #0x108]
00064068	ldr	x0, [sp, #0x108]
0006406c	and	x0, x0, #1
00064070	cmp	x0, xzr
00064074	b.ne	#0x64084
00064078	bl	#0x572c0
0006407c	add	sp, sp, #0x20
00064080	b	#0x64094
00064084	ldr	w6, [x4, #0x10]
00064088	ldr	w6, #0x65520
0006408c	sub	sp, sp, #0x10
00064090	ret	
00064094	adrp	x0, #0x6b000
00064098	add	x0, x0, #0xb88
0006409c	adrp	x1, #0x69000
000640a0	ldr	x1, [x1, #0xf50]
000640a4	str	x1, [x0, #0x88]
000640a8	adrp	x0, #0x69000
000640ac	ldr	x0, [x0, #0xe00]
000640b0	ldr	x0, [x0]
000640b4	add	x0, x0, #0x54
000640b8	str	x0, [sp, #0x100]
000640bc	ldr	x0, [sp, #0x100]
000640c0	ldr	x1, [sp, #0x100]
000640c4	bl	#0x5fa34
000640c8	ldr	x1, [sp, #0x100]
000640cc	bl	#0x5fa24
000640d0	str	x0, [sp, #0x100]
000640d4	ldr	x0, [sp, #0x100]
000640d8	ldr	x1, [sp, #0x100]
000640dc	bl	#0x5fa34
000640e0	ldr	x1, [sp, #0x100]
000640e4	bl	#0x5fa14
000640e8	str	x0, [sp, #0x100]
000640ec	ldr	x0, [sp, #0x100]
000640f0	mov	x1, #0x11
000640f4	bl	#0x5fa24
000640f8	mov	x19, x0
000640fc	ldr	x0, [sp, #0x100]
00064100	mov	x1, #0x29
00064104	bl	#0x5fa14
00064108	mov	x1, x0
0006410c	mov	x0, x19
00064110	bl	#0x5fa34
00064114	mov	x19, x0
00064118	ldr	x0, [sp, #0x100]
0006411c	mov	x1, #9
00064120	bl	#0x5fa24
00064124	mov	x1, x0
00064128	mov	x0, x19
0006412c	bl	#0x5fa24
00064130	str	x0, [sp, #0x100]
00064134	ldr	x0, [sp, #0x100]
00064138	and	x0, x0, #1
0006413c	cmp	x0, xzr
00064140	b.ne	#0x64150
00064144	bl	#0x572c0
00064148	add	sp, sp, #0x20
0006414c	b	#0x64160
00064150	ldr	w6, [x4, #0x10]
00064154	ldr	w6, #0x65520
00064158	sub	sp, sp, #0x10
0006415c	ret	
00064160	adrp	x0, #0x6b000
00064164	add	x0, x0, #0xb88
00064168	adrp	x1, #0x69000
0006416c	ldr	x1, [x1, #0xee8]
00064170	str	x1, [x0, #0x90]
00064174	adrp	x0, #0x69000
00064178	ldr	x0, [x0, #0xe00]
0006417c	ldr	x0, [x0]
00064180	add	x0, x0, #0x56
00064184	str	x0, [sp, #0xf8]
00064188	ldr	x0, [sp, #0xf8]
0006418c	ldr	x1, [sp, #0xf8]
00064190	bl	#0x5fa34
00064194	ldr	x1, [sp, #0xf8]
00064198	bl	#0x5fa24
0006419c	str	x0, [sp, #0xf8]
000641a0	ldr	x0, [sp, #0xf8]
000641a4	ldr	x1, [sp, #0xf8]
000641a8	bl	#0x5fa34
000641ac	ldr	x1, [sp, #0xf8]
000641b0	bl	#0x5fa14
000641b4	str	x0, [sp, #0xf8]
000641b8	ldr	x0, [sp, #0xf8]
000641bc	mov	x1, #0x11
000641c0	bl	#0x5fa24
000641c4	mov	x19, x0
000641c8	ldr	x0, [sp, #0xf8]
000641cc	mov	x1, #0x29
000641d0	bl	#0x5fa14
000641d4	mov	x1, x0
000641d8	mov	x0, x19
000641dc	bl	#0x5fa34
000641e0	mov	x19, x0
000641e4	ldr	x0, [sp, #0xf8]
000641e8	mov	x1, #9
000641ec	bl	#0x5fa24
000641f0	mov	x1, x0
000641f4	mov	x0, x19
000641f8	bl	#0x5fa24
000641fc	str	x0, [sp, #0xf8]
00064200	ldr	x0, [sp, #0xf8]
00064204	and	x0, x0, #1
00064208	cmp	x0, xzr
0006420c	b.ne	#0x6421c
00064210	bl	#0x572c0
00064214	add	sp, sp, #0x20
00064218	b	#0x6422c
0006421c	ldr	w6, [x4, #0x10]
00064220	ldr	w6, #0x65520
00064224	sub	sp, sp, #0x10
00064228	ret	
0006422c	adrp	x0, #0x6b000
00064230	add	x0, x0, #0xb88
00064234	adrp	x1, #0x69000
00064238	ldr	x1, [x1, #0xdd8]
0006423c	str	x1, [x0, #0x98]
00064240	adrp	x0, #0x69000
00064244	ldr	x0, [x0, #0xe00]
00064248	ldr	x0, [x0]
0006424c	add	x0, x0, #0x58
00064250	str	x0, [sp, #0xf0]
00064254	ldr	x0, [sp, #0xf0]
00064258	ldr	x1, [sp, #0xf0]
0006425c	bl	#0x5fa34
00064260	ldr	x1, [sp, #0xf0]
00064264	bl	#0x5fa24
00064268	str	x0, [sp, #0xf0]
0006426c	ldr	x0, [sp, #0xf0]
00064270	ldr	x1, [sp, #0xf0]
00064274	bl	#0x5fa34
00064278	ldr	x1, [sp, #0xf0]
0006427c	bl	#0x5fa14
00064280	str	x0, [sp, #0xf0]
00064284	ldr	x0, [sp, #0xf0]
00064288	mov	x1, #0x11
0006428c	bl	#0x5fa24
00064290	mov	x19, x0
00064294	ldr	x0, [sp, #0xf0]
00064298	mov	x1, #0x29
0006429c	bl	#0x5fa14
000642a0	mov	x1, x0
000642a4	mov	x0, x19
000642a8	bl	#0x5fa34
000642ac	mov	x19, x0
000642b0	ldr	x0, [sp, #0xf0]
000642b4	mov	x1, #9
000642b8	bl	#0x5fa24
000642bc	mov	x1, x0
000642c0	mov	x0, x19
000642c4	bl	#0x5fa24
000642c8	str	x0, [sp, #0xf0]
000642cc	ldr	x0, [sp, #0xf0]
000642d0	and	x0, x0, #1
000642d4	cmp	x0, xzr
000642d8	b.ne	#0x642e8
000642dc	bl	#0x572c0
000642e0	add	sp, sp, #0x20
000642e4	b	#0x642f8
000642e8	ldr	w6, [x4, #0x10]
000642ec	ldr	w6, #0x65520
000642f0	sub	sp, sp, #0x10
000642f4	ret	
000642f8	adrp	x0, #0x6b000
000642fc	add	x0, x0, #0xb88
00064300	adrp	x1, #0x69000
00064304	ldr	x1, [x1, #0xef8]
00064308	str	x1, [x0, #0xa0]
0006430c	adrp	x0, #0x69000
00064310	ldr	x0, [x0, #0xe00]
00064314	ldr	x0, [x0]
00064318	add	x0, x0, #0x5a
0006431c	str	x0, [sp, #0xe8]
00064320	ldr	x0, [sp, #0xe8]
00064324	ldr	x1, [sp, #0xe8]
00064328	bl	#0x5fa34
0006432c	ldr	x1, [sp, #0xe8]
00064330	bl	#0x5fa24
00064334	str	x0, [sp, #0xe8]
00064338	ldr	x0, [sp, #0xe8]
0006433c	ldr	x1, [sp, #0xe8]
00064340	bl	#0x5fa34
00064344	ldr	x1, [sp, #0xe8]
00064348	bl	#0x5fa14
0006434c	str	x0, [sp, #0xe8]
00064350	ldr	x0, [sp, #0xe8]
00064354	mov	x1, #0x11
00064358	bl	#0x5fa24
0006435c	mov	x19, x0
00064360	ldr	x0, [sp, #0xe8]
00064364	mov	x1, #0x29
00064368	bl	#0x5fa14
0006436c	mov	x1, x0
00064370	mov	x0, x19
00064374	bl	#0x5fa34
00064378	mov	x19, x0
0006437c	ldr	x0, [sp, #0xe8]
00064380	mov	x1, #9
00064384	bl	#0x5fa24
00064388	mov	x1, x0
0006438c	mov	x0, x19
00064390	bl	#0x5fa24
00064394	str	x0, [sp, #0xe8]
00064398	ldr	x0, [sp, #0xe8]
0006439c	and	x0, x0, #1
000643a0	cmp	x0, xzr
000643a4	b.ne	#0x643b4
000643a8	bl	#0x572c0
000643ac	add	sp, sp, #0x20
000643b0	b	#0x643c4
000643b4	ldr	w6, [x4, #0x10]
000643b8	ldr	w6, #0x65520
000643bc	sub	sp, sp, #0x10
000643c0	ret	
000643c4	adrp	x0, #0x6b000
000643c8	add	x0, x0, #0xb88
000643cc	adrp	x1, #0x69000
000643d0	ldr	x1, [x1, #0xf40]
000643d4	str	x1, [x0, #0xa8]
000643d8	adrp	x0, #0x69000
000643dc	ldr	x0, [x0, #0xe00]
000643e0	ldr	x0, [x0]
000643e4	add	x0, x0, #0x5c
000643e8	str	x0, [sp, #0xe0]
000643ec	ldr	x0, [sp, #0xe0]
000643f0	ldr	x1, [sp, #0xe0]
000643f4	bl	#0x5fa34
000643f8	ldr	x1, [sp, #0xe0]
000643fc	bl	#0x5fa24
00064400	str	x0, [sp, #0xe0]
00064404	ldr	x0, [sp, #0xe0]
00064408	ldr	x1, [sp, #0xe0]
0006440c	bl	#0x5fa34
00064410	ldr	x1, [sp, #0xe0]
00064414	bl	#0x5fa14
00064418	str	x0, [sp, #0xe0]
0006441c	ldr	x0, [sp, #0xe0]
00064420	mov	x1, #0x11
00064424	bl	#0x5fa24
00064428	mov	x19, x0
0006442c	ldr	x0, [sp, #0xe0]
00064430	mov	x1, #0x29
00064434	bl	#0x5fa14
00064438	mov	x1, x0
0006443c	mov	x0, x19
00064440	bl	#0x5fa34
00064444	mov	x19, x0
00064448	ldr	x0, [sp, #0xe0]
0006444c	mov	x1, #9
00064450	bl	#0x5fa24
00064454	mov	x1, x0
00064458	mov	x0, x19
0006445c	bl	#0x5fa24
00064460	str	x0, [sp, #0xe0]
00064464	ldr	x0, [sp, #0xe0]
00064468	and	x0, x0, #1
0006446c	cmp	x0, xzr
00064470	b.ne	#0x64480
00064474	bl	#0x572c0
00064478	add	sp, sp, #0x20
0006447c	b	#0x64490
00064480	ldr	w6, [x4, #0x10]
00064484	ldr	w6, #0x65520
00064488	sub	sp, sp, #0x10
0006448c	ret	
00064490	adrp	x0, #0x6b000
00064494	add	x0, x0, #0xb88
00064498	adrp	x1, #0x69000
0006449c	ldr	x1, [x1, #0xe18]
000644a0	str	x1, [x0, #0xb0]
000644a4	adrp	x0, #0x69000
000644a8	ldr	x0, [x0, #0xe00]
000644ac	ldr	x0, [x0]
000644b0	add	x0, x0, #0x5e
000644b4	str	x0, [sp, #0xd8]
000644b8	ldr	x0, [sp, #0xd8]
000644bc	ldr	x1, [sp, #0xd8]
000644c0	bl	#0x5fa34
000644c4	ldr	x1, [sp, #0xd8]
000644c8	bl	#0x5fa24
000644cc	str	x0, [sp, #0xd8]
000644d0	ldr	x0, [sp, #0xd8]
000644d4	ldr	x1, [sp, #0xd8]
000644d8	bl	#0x5fa34
000644dc	ldr	x1, [sp, #0xd8]
000644e0	bl	#0x5fa14
000644e4	str	x0, [sp, #0xd8]
000644e8	ldr	x0, [sp, #0xd8]
000644ec	mov	x1, #0x11
000644f0	bl	#0x5fa24
000644f4	mov	x19, x0
000644f8	ldr	x0, [sp, #0xd8]
000644fc	mov	x1, #0x29
00064500	bl	#0x5fa14
00064504	mov	x1, x0
00064508	mov	x0, x19
0006450c	bl	#0x5fa34
00064510	mov	x19, x0
00064514	ldr	x0, [sp, #0xd8]
00064518	mov	x1, #9
0006451c	bl	#0x5fa24
00064520	mov	x1, x0
00064524	mov	x0, x19
00064528	bl	#0x5fa24
0006452c	str	x0, [sp, #0xd8]
00064530	ldr	x0, [sp, #0xd8]
00064534	and	x0, x0, #1
00064538	cmp	x0, xzr
0006453c	b.ne	#0x6454c
00064540	bl	#0x572c0
00064544	add	sp, sp, #0x20
00064548	b	#0x6455c
0006454c	ldr	w6, [x4, #0x10]
00064550	ldr	w6, #0x65520
00064554	sub	sp, sp, #0x10
00064558	ret	
0006455c	adrp	x0, #0x6b000
00064560	add	x0, x0, #0xb88
00064564	adrp	x1, #0x69000
00064568	ldr	x1, [x1, #0xf08]
0006456c	str	x1, [x0, #0xb8]
00064570	adrp	x0, #0x69000
00064574	ldr	x0, [x0, #0xe00]
00064578	ldr	x0, [x0]
0006457c	add	x0, x0, #0x60
00064580	str	x0, [sp, #0xd0]
00064584	ldr	x0, [sp, #0xd0]
00064588	ldr	x1, [sp, #0xd0]
0006458c	bl	#0x5fa34
00064590	ldr	x1, [sp, #0xd0]
00064594	bl	#0x5fa24
00064598	str	x0, [sp, #0xd0]
0006459c	ldr	x0, [sp, #0xd0]
000645a0	ldr	x1, [sp, #0xd0]
000645a4	bl	#0x5fa34
000645a8	ldr	x1, [sp, #0xd0]
000645ac	bl	#0x5fa14
000645b0	str	x0, [sp, #0xd0]
000645b4	ldr	x0, [sp, #0xd0]
000645b8	mov	x1, #0x11
000645bc	bl	#0x5fa24
000645c0	mov	x19, x0
000645c4	ldr	x0, [sp, #0xd0]
000645c8	mov	x1, #0x29
000645cc	bl	#0x5fa14
000645d0	mov	x1, x0
000645d4	mov	x0, x19
000645d8	bl	#0x5fa34
000645dc	mov	x19, x0
000645e0	ldr	x0, [sp, #0xd0]
000645e4	mov	x1, #9
000645e8	bl	#0x5fa24
000645ec	mov	x1, x0
000645f0	mov	x0, x19
000645f4	bl	#0x5fa24
000645f8	str	x0, [sp, #0xd0]
000645fc	ldr	x0, [sp, #0xd0]
00064600	and	x0, x0, #1
00064604	cmp	x0, xzr
00064608	b.ne	#0x64618
0006460c	bl	#0x572c0
00064610	add	sp, sp, #0x20
00064614	b	#0x64628
00064618	ldr	w6, [x4, #0x10]
0006461c	ldr	w6, #0x65520
00064620	sub	sp, sp, #0x10
00064624	ret	
00064628	adrp	x0, #0x6b000
0006462c	add	x0, x0, #0xb88
00064630	adrp	x1, #0x69000
00064634	ldr	x1, [x1, #0xfb8]
00064638	str	x1, [x0, #0xc0]
0006463c	adrp	x0, #0x69000
00064640	ldr	x0, [x0, #0xe00]
00064644	ldr	x0, [x0]
00064648	add	x0, x0, #0x62
0006464c	str	x0, [sp, #0xc8]
00064650	ldr	x0, [sp, #0xc8]
00064654	ldr	x1, [sp, #0xc8]
00064658	bl	#0x5fa34
0006465c	ldr	x1, [sp, #0xc8]
00064660	bl	#0x5fa24
00064664	str	x0, [sp, #0xc8]
00064668	ldr	x0, [sp, #0xc8]
0006466c	ldr	x1, [sp, #0xc8]
00064670	bl	#0x5fa34
00064674	ldr	x1, [sp, #0xc8]
00064678	bl	#0x5fa14
0006467c	str	x0, [sp, #0xc8]
00064680	ldr	x0, [sp, #0xc8]
00064684	mov	x1, #0x11
00064688	bl	#0x5fa24
0006468c	mov	x19, x0
00064690	ldr	x0, [sp, #0xc8]
00064694	mov	x1, #0x29
00064698	bl	#0x5fa14
0006469c	mov	x1, x0
000646a0	mov	x0, x19
000646a4	bl	#0x5fa34
000646a8	mov	x19, x0
000646ac	ldr	x0, [sp, #0xc8]
000646b0	mov	x1, #9
000646b4	bl	#0x5fa24
000646b8	mov	x1, x0
000646bc	mov	x0, x19
000646c0	bl	#0x5fa24
000646c4	str	x0, [sp, #0xc8]
000646c8	ldr	x0, [sp, #0xc8]
000646cc	and	x0, x0, #1
000646d0	cmp	x0, xzr
000646d4	b.ne	#0x646e4
000646d8	bl	#0x572c0
000646dc	add	sp, sp, #0x20
000646e0	b	#0x646f4
000646e4	ldr	w6, [x4, #0x10]
000646e8	ldr	w6, #0x65520
000646ec	sub	sp, sp, #0x10
000646f0	ret	
000646f4	adrp	x0, #0x6b000
000646f8	add	x0, x0, #0xb88
000646fc	adrp	x1, #0x69000
00064700	ldr	x1, [x1, #0xe28]
00064704	str	x1, [x0, #0xc8]
00064708	adrp	x0, #0x69000
0006470c	ldr	x0, [x0, #0xe00]
00064710	ldr	x0, [x0]
00064714	add	x0, x0, #0x64
00064718	str	x0, [sp, #0xc0]
0006471c	ldr	x0, [sp, #0xc0]
00064720	ldr	x1, [sp, #0xc0]
00064724	bl	#0x5fa34
00064728	ldr	x1, [sp, #0xc0]
0006472c	bl	#0x5fa24
00064730	str	x0, [sp, #0xc0]
00064734	ldr	x0, [sp, #0xc0]
00064738	ldr	x1, [sp, #0xc0]
0006473c	bl	#0x5fa34
00064740	ldr	x1, [sp, #0xc0]
00064744	bl	#0x5fa14
00064748	str	x0, [sp, #0xc0]
0006474c	ldr	x0, [sp, #0xc0]
00064750	mov	x1, #0x11
00064754	bl	#0x5fa24
00064758	mov	x19, x0
0006475c	ldr	x0, [sp, #0xc0]
00064760	mov	x1, #0x29
00064764	bl	#0x5fa14
00064768	mov	x1, x0
0006476c	mov	x0, x19
00064770	bl	#0x5fa34
00064774	mov	x19, x0
00064778	ldr	x0, [sp, #0xc0]
0006477c	mov	x1, #9
00064780	bl	#0x5fa24
00064784	mov	x1, x0
00064788	mov	x0, x19
0006478c	bl	#0x5fa24
00064790	str	x0, [sp, #0xc0]
00064794	ldr	x0, [sp, #0xc0]
00064798	and	x0, x0, #1
0006479c	cmp	x0, xzr
000647a0	b.ne	#0x647b0
000647a4	bl	#0x572c0
000647a8	add	sp, sp, #0x20
000647ac	b	#0x647c0
000647b0	ldr	w6, [x4, #0x10]
000647b4	ldr	w6, #0x65520
000647b8	sub	sp, sp, #0x10
000647bc	ret	
000647c0	adrp	x0, #0x6b000
000647c4	add	x0, x0, #0xb88
000647c8	adrp	x1, #0x69000
000647cc	ldr	x1, [x1, #0xe88]
000647d0	str	x1, [x0, #0xd0]
000647d4	adrp	x0, #0x6b000
000647d8	add	x0, x0, #0xb88
000647dc	adrp	x1, #0x69000
000647e0	ldr	x1, [x1, #0xff0]
000647e4	str	x1, [x0, #0xd8]
000647e8	adrp	x0, #0x6b000
000647ec	add	x0, x0, #0xb88
000647f0	adrp	x1, #0x69000
000647f4	ldr	x1, [x1, #0xf18]
000647f8	str	x1, [x0, #0xe0]
000647fc	adrp	x0, #0x69000
00064800	ldr	x0, [x0, #0xe00]
00064804	ldr	x0, [x0]
00064808	add	x0, x0, #0x68
0006480c	str	x0, [sp, #0xb8]
00064810	ldr	x0, [sp, #0xb8]
00064814	ldr	x1, [sp, #0xb8]
00064818	bl	#0x5fa34
0006481c	ldr	x1, [sp, #0xb8]
00064820	bl	#0x5fa24
00064824	str	x0, [sp, #0xb8]
00064828	ldr	x0, [sp, #0xb8]
0006482c	ldr	x1, [sp, #0xb8]
00064830	bl	#0x5fa34
00064834	ldr	x1, [sp, #0xb8]
00064838	bl	#0x5fa14
0006483c	str	x0, [sp, #0xb8]
00064840	ldr	x0, [sp, #0xb8]
00064844	mov	x1, #0x11
00064848	bl	#0x5fa24
0006484c	mov	x19, x0
00064850	ldr	x0, [sp, #0xb8]
00064854	mov	x1, #0x29
00064858	bl	#0x5fa14
0006485c	mov	x1, x0
00064860	mov	x0, x19
00064864	bl	#0x5fa34
00064868	mov	x19, x0
0006486c	ldr	x0, [sp, #0xb8]
00064870	mov	x1, #9
00064874	bl	#0x5fa24
00064878	mov	x1, x0
0006487c	mov	x0, x19
00064880	bl	#0x5fa24
00064884	str	x0, [sp, #0xb8]
00064888	ldr	x0, [sp, #0xb8]
0006488c	and	x0, x0, #1
00064890	cmp	x0, xzr
00064894	b.ne	#0x648a4
00064898	bl	#0x572c0
0006489c	add	sp, sp, #0x20
000648a0	b	#0x648b4
000648a4	ldr	w6, [x4, #0x10]
000648a8	ldr	w6, #0x65520
000648ac	sub	sp, sp, #0x10
000648b0	ret	
000648b4	adrp	x0, #0x6b000
000648b8	add	x0, x0, #0xb88
000648bc	str	xzr, [x0, #0xe8]
000648c0	adrp	x0, #0x69000
000648c4	ldr	x0, [x0, #0xe00]
000648c8	ldr	x0, [x0]
000648cc	add	x0, x0, #0x6a
000648d0	str	x0, [sp, #0xb0]
000648d4	ldr	x0, [sp, #0xb0]
000648d8	ldr	x1, [sp, #0xb0]
000648dc	bl	#0x5fa34
000648e0	ldr	x1, [sp, #0xb0]
000648e4	bl	#0x5fa24
000648e8	str	x0, [sp, #0xb0]
000648ec	ldr	x0, [sp, #0xb0]
000648f0	ldr	x1, [sp, #0xb0]
000648f4	bl	#0x5fa34
000648f8	ldr	x1, [sp, #0xb0]
000648fc	bl	#0x5fa14
00064900	str	x0, [sp, #0xb0]
00064904	ldr	x0, [sp, #0xb0]
00064908	mov	x1, #0x11
0006490c	bl	#0x5fa24
00064910	mov	x19, x0
00064914	ldr	x0, [sp, #0xb0]
00064918	mov	x1, #0x29
0006491c	bl	#0x5fa14
00064920	mov	x1, x0
00064924	mov	x0, x19
00064928	bl	#0x5fa34
0006492c	mov	x19, x0
00064930	ldr	x0, [sp, #0xb0]
00064934	mov	x1, #9
00064938	bl	#0x5fa24
0006493c	mov	x1, x0
00064940	mov	x0, x19
00064944	bl	#0x5fa24
00064948	str	x0, [sp, #0xb0]
0006494c	ldr	x0, [sp, #0xb0]
00064950	and	x0, x0, #1
00064954	cmp	x0, xzr
00064958	b.ne	#0x64968
0006495c	bl	#0x572c0
00064960	add	sp, sp, #0x20
00064964	b	#0x64978
00064968	ldr	w6, [x4, #0x10]
0006496c	ldr	w6, #0x65520
00064970	sub	sp, sp, #0x10
00064974	ret	
00064978	adrp	x0, #0x6b000
0006497c	add	x0, x0, #0xb88
00064980	adrp	x1, #0x69000
00064984	ldr	x1, [x1, #0xde8]
00064988	str	x1, [x0, #0xf0]
0006498c	adrp	x0, #0x6b000
00064990	add	x0, x0, #0xb88
00064994	adrp	x1, #0x69000
00064998	ldr	x1, [x1, #0xde0]
0006499c	str	x1, [x0, #0xf8]
000649a0	adrp	x0, #0x69000
000649a4	ldr	x0, [x0, #0xe00]
000649a8	ldr	x0, [x0]
000649ac	add	x0, x0, #0x6d
000649b0	str	x0, [sp, #0xa8]
000649b4	ldr	x0, [sp, #0xa8]
000649b8	ldr	x1, [sp, #0xa8]
000649bc	bl	#0x5fa34
000649c0	ldr	x1, [sp, #0xa8]
000649c4	bl	#0x5fa24
000649c8	str	x0, [sp, #0xa8]
000649cc	ldr	x0, [sp, #0xa8]
000649d0	ldr	x1, [sp, #0xa8]
000649d4	bl	#0x5fa34
000649d8	ldr	x1, [sp, #0xa8]
000649dc	bl	#0x5fa14
000649e0	str	x0, [sp, #0xa8]
000649e4	ldr	x0, [sp, #0xa8]
000649e8	mov	x1, #0x11
000649ec	bl	#0x5fa24
000649f0	mov	x19, x0
000649f4	ldr	x0, [sp, #0xa8]
000649f8	mov	x1, #0x29
000649fc	bl	#0x5fa14
00064a00	mov	x1, x0
00064a04	mov	x0, x19
00064a08	bl	#0x5fa34
00064a0c	mov	x19, x0
00064a10	ldr	x0, [sp, #0xa8]
00064a14	mov	x1, #9
00064a18	bl	#0x5fa24
00064a1c	mov	x1, x0
00064a20	mov	x0, x19
00064a24	bl	#0x5fa24
00064a28	str	x0, [sp, #0xa8]
00064a2c	ldr	x0, [sp, #0xa8]
00064a30	and	x0, x0, #1
00064a34	cmp	x0, xzr
00064a38	b.ne	#0x64a48
00064a3c	bl	#0x572c0
00064a40	add	sp, sp, #0x20
00064a44	b	#0x64a58
00064a48	ldr	w6, [x4, #0x10]
00064a4c	ldr	w6, #0x65520
00064a50	sub	sp, sp, #0x10
00064a54	ret	
00064a58	adrp	x0, #0x6b000
00064a5c	add	x0, x0, #0xb88
00064a60	adrp	x1, #0x69000
00064a64	ldr	x1, [x1, #0xe08]
00064a68	str	x1, [x0, #0x100]
00064a6c	adrp	x0, #0x6b000
00064a70	add	x0, x0, #0xb88
00064a74	adrp	x1, #0x69000
00064a78	ldr	x1, [x1, #0xec8]
00064a7c	str	x1, [x0, #0x108]
00064a80	adrp	x0, #0x69000
00064a84	ldr	x0, [x0, #0xe00]
00064a88	ldr	x0, [x0]
00064a8c	add	x0, x0, #0x70
00064a90	str	x0, [sp, #0xa0]
00064a94	ldr	x0, [sp, #0xa0]
00064a98	ldr	x1, [sp, #0xa0]
00064a9c	bl	#0x5fa34
00064aa0	ldr	x1, [sp, #0xa0]
00064aa4	bl	#0x5fa24
00064aa8	str	x0, [sp, #0xa0]
00064aac	ldr	x0, [sp, #0xa0]
00064ab0	ldr	x1, [sp, #0xa0]
00064ab4	bl	#0x5fa34
00064ab8	ldr	x1, [sp, #0xa0]
00064abc	bl	#0x5fa14
00064ac0	str	x0, [sp, #0xa0]
00064ac4	ldr	x0, [sp, #0xa0]
00064ac8	mov	x1, #0x11
00064acc	bl	#0x5fa24
00064ad0	mov	x19, x0
00064ad4	ldr	x0, [sp, #0xa0]
00064ad8	mov	x1, #0x29
00064adc	bl	#0x5fa14
00064ae0	mov	x1, x0
00064ae4	mov	x0, x19
00064ae8	bl	#0x5fa34
00064aec	mov	x19, x0
00064af0	ldr	x0, [sp, #0xa0]
00064af4	mov	x1, #9
00064af8	bl	#0x5fa24
00064afc	mov	x1, x0
00064b00	mov	x0, x19
00064b04	bl	#0x5fa24
00064b08	str	x0, [sp, #0xa0]
00064b0c	ldr	x0, [sp, #0xa0]
00064b10	and	x0, x0, #1
00064b14	cmp	x0, xzr
00064b18	b.ne	#0x64b28
00064b1c	bl	#0x572c0
00064b20	add	sp, sp, #0x20
00064b24	b	#0x64b38
00064b28	ldr	w6, [x4, #0x10]
00064b2c	ldr	w6, #0x65520
00064b30	sub	sp, sp, #0x10
00064b34	ret	
00064b38	adrp	x0, #0x6b000
00064b3c	add	x0, x0, #0xb88
00064b40	adrp	x1, #0x69000
00064b44	ldr	x1, [x1, #0xe20]
00064b48	str	x1, [x0, #0x110]
00064b4c	adrp	x0, #0x6b000
00064b50	add	x0, x0, #0xb88
00064b54	adrp	x1, #0x69000
00064b58	ldr	x1, [x1, #0xf00]
00064b5c	str	x1, [x0, #0x118]
00064b60	adrp	x0, #0x69000
00064b64	ldr	x0, [x0, #0xe00]
00064b68	ldr	x0, [x0]
00064b6c	add	x0, x0, #0x73
00064b70	str	x0, [sp, #0x98]
00064b74	ldr	x0, [sp, #0x98]
00064b78	ldr	x1, [sp, #0x98]
00064b7c	bl	#0x5fa34
00064b80	ldr	x1, [sp, #0x98]
00064b84	bl	#0x5fa24
00064b88	str	x0, [sp, #0x98]
00064b8c	ldr	x0, [sp, #0x98]
00064b90	ldr	x1, [sp, #0x98]
00064b94	bl	#0x5fa34
00064b98	ldr	x1, [sp, #0x98]
00064b9c	bl	#0x5fa14
00064ba0	str	x0, [sp, #0x98]
00064ba4	ldr	x0, [sp, #0x98]
00064ba8	mov	x1, #0x11
00064bac	bl	#0x5fa24
00064bb0	mov	x19, x0
00064bb4	ldr	x0, [sp, #0x98]
00064bb8	mov	x1, #0x29
00064bbc	bl	#0x5fa14
00064bc0	mov	x1, x0
00064bc4	mov	x0, x19
00064bc8	bl	#0x5fa34
00064bcc	mov	x19, x0
00064bd0	ldr	x0, [sp, #0x98]
00064bd4	mov	x1, #9
00064bd8	bl	#0x5fa24
00064bdc	mov	x1, x0
00064be0	mov	x0, x19
00064be4	bl	#0x5fa24
00064be8	str	x0, [sp, #0x98]
00064bec	ldr	x0, [sp, #0x98]
00064bf0	and	x0, x0, #1
00064bf4	cmp	x0, xzr
00064bf8	b.ne	#0x64c08
00064bfc	bl	#0x572c0
00064c00	add	sp, sp, #0x20
00064c04	b	#0x64c18
00064c08	ldr	w6, [x4, #0x10]
00064c0c	ldr	w6, #0x65520
00064c10	sub	sp, sp, #0x10
00064c14	ret	
00064c18	adrp	x0, #0x6b000
00064c1c	add	x0, x0, #0xb88
00064c20	adrp	x1, #0x69000
00064c24	ldr	x1, [x1, #0xe40]
00064c28	str	x1, [x0, #0x120]
00064c2c	adrp	x0, #0x69000
00064c30	ldr	x0, [x0, #0xe00]
00064c34	ldr	x0, [x0]
00064c38	add	x0, x0, #0x75
00064c3c	str	x0, [sp, #0x90]
00064c40	ldr	x0, [sp, #0x90]
00064c44	ldr	x1, [sp, #0x90]
00064c48	bl	#0x5fa34
00064c4c	ldr	x1, [sp, #0x90]
00064c50	bl	#0x5fa24
00064c54	str	x0, [sp, #0x90]
00064c58	ldr	x0, [sp, #0x90]
00064c5c	ldr	x1, [sp, #0x90]
00064c60	bl	#0x5fa34
00064c64	ldr	x1, [sp, #0x90]
00064c68	bl	#0x5fa14
00064c6c	str	x0, [sp, #0x90]
00064c70	ldr	x0, [sp, #0x90]
00064c74	mov	x1, #0x11
00064c78	bl	#0x5fa24
00064c7c	mov	x19, x0
00064c80	ldr	x0, [sp, #0x90]
00064c84	mov	x1, #0x29
00064c88	bl	#0x5fa14
00064c8c	mov	x1, x0
00064c90	mov	x0, x19
00064c94	bl	#0x5fa34
00064c98	mov	x19, x0
00064c9c	ldr	x0, [sp, #0x90]
00064ca0	mov	x1, #9
00064ca4	bl	#0x5fa24
00064ca8	mov	x1, x0
00064cac	mov	x0, x19
00064cb0	bl	#0x5fa24
00064cb4	str	x0, [sp, #0x90]
00064cb8	ldr	x0, [sp, #0x90]
00064cbc	and	x0, x0, #1
00064cc0	cmp	x0, xzr
00064cc4	b.ne	#0x64cd4
00064cc8	bl	#0x572c0
00064ccc	add	sp, sp, #0x20
00064cd0	b	#0x64ce4
00064cd4	ldr	w6, [x4, #0x10]
00064cd8	ldr	w6, #0x65520
00064cdc	sub	sp, sp, #0x10
00064ce0	ret	
00064ce4	adrp	x0, #0x6b000
00064ce8	add	x0, x0, #0xb88
00064cec	adrp	x1, #0x69000
00064cf0	ldr	x1, [x1, #0xf98]
00064cf4	str	x1, [x0, #0x128]
00064cf8	adrp	x0, #0x6b000
00064cfc	add	x0, x0, #0xb88
00064d00	adrp	x1, #0x69000
00064d04	ldr	x1, [x1, #0xf58]
00064d08	str	x1, [x0, #0x130]
00064d0c	adrp	x0, #0x69000
00064d10	ldr	x0, [x0, #0xe00]
00064d14	ldr	x0, [x0]
00064d18	add	x1, x0, #0x78
00064d1c	add	x0, sp, #0x88
00064d20	str	x1, [x0]
00064d24	add	x0, sp, #0x88
00064d28	add	x1, sp, #0x88
00064d2c	ldr	x0, [x0]
00064d30	ldr	x1, [x1]
00064d34	bl	#0x5fa34
00064d38	add	x19, sp, #0x88
00064d3c	add	x1, sp, #0x88
00064d40	ldr	x1, [x1]
00064d44	bl	#0x5fa24
00064d48	str	x0, [x19]
00064d4c	add	x0, sp, #0x88
00064d50	add	x1, sp, #0x88
00064d54	ldr	x0, [x0]
00064d58	ldr	x1, [x1]
00064d5c	bl	#0x5fa34
00064d60	add	x19, sp, #0x88
00064d64	add	x1, sp, #0x88
00064d68	ldr	x1, [x1]
00064d6c	bl	#0x5fa14
00064d70	str	x0, [x19]
00064d74	add	x0, sp, #0x88
00064d78	ldr	x0, [x0]
00064d7c	mov	x1, #0x11
00064d80	bl	#0x5fa24
00064d84	mov	x19, x0
00064d88	add	x0, sp, #0x88
00064d8c	ldr	x0, [x0]
00064d90	mov	x1, #0x29
00064d94	bl	#0x5fa14
00064d98	mov	x1, x0
00064d9c	mov	x0, x19
00064da0	bl	#0x5fa34
00064da4	mov	x20, x0
00064da8	add	x0, sp, #0x88
00064dac	ldr	x0, [x0]
00064db0	mov	x1, #9
00064db4	bl	#0x5fa24
00064db8	mov	x1, x0
00064dbc	add	x19, sp, #0x88
00064dc0	mov	x0, x20
00064dc4	bl	#0x5fa24
00064dc8	str	x0, [x19]
00064dcc	add	x0, sp, #0x88
00064dd0	ldr	x0, [x0]
00064dd4	and	x0, x0, #1
00064dd8	cmp	x0, xzr
00064ddc	b.ne	#0x64dec
00064de0	bl	#0x572c0
00064de4	add	sp, sp, #0x20
00064de8	b	#0x64dfc
00064dec	ldr	w6, [x4, #0x10]
00064df0	ldr	w6, #0x65520
00064df4	sub	sp, sp, #0x10
00064df8	ret	
00064dfc	adrp	x0, #0x6b000
00064e00	add	x0, x0, #0xb88
00064e04	adrp	x1, #0x69000
00064e08	ldr	x1, [x1, #0xe80]
00064e0c	str	x1, [x0, #0x138]
00064e10	adrp	x0, #0x6b000
00064e14	add	x0, x0, #0xb88
00064e18	adrp	x1, #0x69000
00064e1c	ldr	x1, [x1, #0xf68]
00064e20	str	x1, [x0, #0x140]
00064e24	adrp	x0, #0x69000
00064e28	ldr	x0, [x0, #0xe00]
00064e2c	ldr	x0, [x0]
00064e30	add	x1, x0, #0x7b
00064e34	add	x0, sp, #0x80
00064e38	str	x1, [x0]
00064e3c	add	x0, sp, #0x80
00064e40	add	x1, sp, #0x80
00064e44	ldr	x0, [x0]
00064e48	ldr	x1, [x1]
00064e4c	bl	#0x5fa34
00064e50	add	x19, sp, #0x80
00064e54	add	x1, sp, #0x80
00064e58	ldr	x1, [x1]
00064e5c	bl	#0x5fa24
00064e60	str	x0, [x19]
00064e64	add	x0, sp, #0x80
00064e68	add	x1, sp, #0x80
00064e6c	ldr	x0, [x0]
00064e70	ldr	x1, [x1]
00064e74	bl	#0x5fa34
00064e78	add	x19, sp, #0x80
00064e7c	add	x1, sp, #0x80
00064e80	ldr	x1, [x1]
00064e84	bl	#0x5fa14
00064e88	str	x0, [x19]
00064e8c	add	x0, sp, #0x80
00064e90	ldr	x0, [x0]
00064e94	mov	x1, #0x11
00064e98	bl	#0x5fa24
00064e9c	mov	x19, x0
00064ea0	add	x0, sp, #0x80
00064ea4	ldr	x0, [x0]
00064ea8	mov	x1, #0x29
00064eac	bl	#0x5fa14
00064eb0	mov	x1, x0
00064eb4	mov	x0, x19
00064eb8	bl	#0x5fa34
00064ebc	mov	x20, x0
00064ec0	add	x0, sp, #0x80
00064ec4	ldr	x0, [x0]
00064ec8	mov	x1, #9
00064ecc	bl	#0x5fa24
00064ed0	mov	x1, x0
00064ed4	add	x19, sp, #0x80
00064ed8	mov	x0, x20
00064edc	bl	#0x5fa24
00064ee0	str	x0, [x19]
00064ee4	add	x0, sp, #0x80
00064ee8	ldr	x0, [x0]
00064eec	and	x0, x0, #1
00064ef0	cmp	x0, xzr
00064ef4	b.ne	#0x64f04
00064ef8	bl	#0x572c0
00064efc	add	sp, sp, #0x20
00064f00	b	#0x64f14
00064f04	ldr	w6, [x4, #0x10]
00064f08	ldr	w6, #0x65520
00064f0c	sub	sp, sp, #0x10
00064f10	ret	
00064f14	adrp	x0, #0x6b000
00064f18	add	x0, x0, #0xb88
00064f1c	adrp	x1, #0x69000
00064f20	ldr	x1, [x1, #0xdf0]
00064f24	str	x1, [x0, #0x148]
00064f28	adrp	x0, #0x6b000
00064f2c	add	x0, x0, #0xb88
00064f30	adrp	x1, #0x69000
00064f34	ldr	x1, [x1, #0xf70]
00064f38	str	x1, [x0, #0x150]
00064f3c	adrp	x0, #0x6b000
00064f40	add	x0, x0, #0xb88
00064f44	adrp	x1, #0x69000
00064f48	ldr	x1, [x1, #0xea8]
00064f4c	str	x1, [x0, #0x20]
00064f50	adrp	x0, #0x69000
00064f54	ldr	x0, [x0, #0xe00]
00064f58	ldr	x0, [x0]
00064f5c	add	x1, x0, #0x7f
00064f60	add	x0, sp, #0x78
00064f64	str	x1, [x0]
00064f68	add	x0, sp, #0x78
00064f6c	add	x1, sp, #0x78
00064f70	ldr	x0, [x0]
00064f74	ldr	x1, [x1]
00064f78	bl	#0x5fa34
00064f7c	add	x19, sp, #0x78
00064f80	add	x1, sp, #0x78
00064f84	ldr	x1, [x1]
00064f88	bl	#0x5fa24
00064f8c	str	x0, [x19]
00064f90	add	x0, sp, #0x78
00064f94	add	x1, sp, #0x78
00064f98	ldr	x0, [x0]
00064f9c	ldr	x1, [x1]
00064fa0	bl	#0x5fa34
00064fa4	add	x19, sp, #0x78
00064fa8	add	x1, sp, #0x78
00064fac	ldr	x1, [x1]
00064fb0	bl	#0x5fa14
00064fb4	str	x0, [x19]
00064fb8	add	x0, sp, #0x78
00064fbc	ldr	x0, [x0]
00064fc0	mov	x1, #0x11
00064fc4	bl	#0x5fa24
00064fc8	mov	x19, x0
00064fcc	add	x0, sp, #0x78
00064fd0	ldr	x0, [x0]
00064fd4	mov	x1, #0x29
00064fd8	bl	#0x5fa14
00064fdc	mov	x1, x0
00064fe0	mov	x0, x19
00064fe4	bl	#0x5fa34
00064fe8	mov	x20, x0
00064fec	add	x0, sp, #0x78
00064ff0	ldr	x0, [x0]
00064ff4	mov	x1, #9
00064ff8	bl	#0x5fa24
00064ffc	mov	x1, x0
00065000	add	x19, sp, #0x78
00065004	mov	x0, x20
00065008	bl	#0x5fa24
0006500c	str	x0, [x19]
00065010	add	x0, sp, #0x78
00065014	ldr	x0, [x0]
00065018	and	x0, x0, #1
0006501c	cmp	x0, xzr
00065020	b.ne	#0x65030
00065024	bl	#0x572c0
00065028	add	sp, sp, #0x20
0006502c	b	#0x65040
00065030	ldr	w6, [x4, #0x10]
00065034	ldr	w6, #0x65520
00065038	sub	sp, sp, #0x10
0006503c	ret	
00065040	adrp	x0, #0x6b000
00065044	add	x0, x0, #0xb88
00065048	adrp	x1, #0x69000
0006504c	ldr	x1, [x1, #0xeb8]
00065050	str	x1, [x0, #0x158]
00065054	adrp	x0, #0x6b000
00065058	add	x0, x0, #0xb88
0006505c	adrp	x1, #0x69000
00065060	ldr	x1, [x1, #0xe78]
00065064	str	x1, [x0, #0x160]
00065068	adrp	x0, #0x69000
0006506c	ldr	x0, [x0, #0xe00]
00065070	ldr	x0, [x0]
00065074	add	x1, x0, #0x82
00065078	add	x0, sp, #0x70
0006507c	str	x1, [x0]
00065080	add	x0, sp, #0x70
00065084	add	x1, sp, #0x70
00065088	ldr	x0, [x0]
0006508c	ldr	x1, [x1]
00065090	bl	#0x5fa34
00065094	add	x19, sp, #0x70
00065098	add	x1, sp, #0x70
0006509c	ldr	x1, [x1]
000650a0	bl	#0x5fa24
000650a4	str	x0, [x19]
000650a8	add	x0, sp, #0x70
000650ac	add	x1, sp, #0x70
000650b0	ldr	x0, [x0]
000650b4	ldr	x1, [x1]
000650b8	bl	#0x5fa34
000650bc	add	x19, sp, #0x70
000650c0	add	x1, sp, #0x70
000650c4	ldr	x1, [x1]
000650c8	bl	#0x5fa14
000650cc	str	x0, [x19]
000650d0	add	x0, sp, #0x70
000650d4	ldr	x0, [x0]
000650d8	mov	x1, #0x11
000650dc	bl	#0x5fa24
000650e0	mov	x19, x0
000650e4	add	x0, sp, #0x70
000650e8	ldr	x0, [x0]
000650ec	mov	x1, #0x29
000650f0	bl	#0x5fa14
000650f4	mov	x1, x0
000650f8	mov	x0, x19
000650fc	bl	#0x5fa34
00065100	mov	x20, x0
00065104	add	x0, sp, #0x70
00065108	ldr	x0, [x0]
0006510c	mov	x1, #9
00065110	bl	#0x5fa24
00065114	mov	x1, x0
00065118	add	x19, sp, #0x70
0006511c	mov	x0, x20
00065120	bl	#0x5fa24
00065124	str	x0, [x19]
00065128	add	x0, sp, #0x70
0006512c	ldr	x0, [x0]
00065130	and	x0, x0, #1
00065134	cmp	x0, xzr
00065138	b.ne	#0x65148
0006513c	bl	#0x572c0
00065140	add	sp, sp, #0x20
00065144	b	#0x65158
00065148	ldr	w6, [x4, #0x10]
0006514c	ldr	w6, #0x65520
00065150	sub	sp, sp, #0x10
00065154	ret	
00065158	adrp	x0, #0x6b000
0006515c	add	x0, x0, #0xb88
00065160	adrp	x1, #0x69000
00065164	ldr	x1, [x1, #0xf80]
00065168	str	x1, [x0, #0x168]
0006516c	adrp	x0, #0x6b000
00065170	add	x0, x0, #0xb88
00065174	adrp	x1, #0x69000
00065178	ldr	x1, [x1, #0xe98]
0006517c	str	x1, [x0, #0x170]
00065180	adrp	x0, #0x69000
00065184	ldr	x0, [x0, #0xe00]
00065188	ldr	x0, [x0]
0006518c	add	x1, x0, #0x85
00065190	add	x0, sp, #0x68
00065194	str	x1, [x0]
00065198	add	x0, sp, #0x68
0006519c	add	x1, sp, #0x68
000651a0	ldr	x0, [x0]
000651a4	ldr	x1, [x1]
000651a8	bl	#0x5fa34
000651ac	add	x19, sp, #0x68
000651b0	add	x1, sp, #0x68
000651b4	ldr	x1, [x1]
000651b8	bl	#0x5fa24
000651bc	str	x0, [x19]
000651c0	add	x0, sp, #0x68
000651c4	add	x1, sp, #0x68
000651c8	ldr	x0, [x0]
000651cc	ldr	x1, [x1]
000651d0	bl	#0x5fa34
000651d4	add	x19, sp, #0x68
000651d8	add	x1, sp, #0x68
000651dc	ldr	x1, [x1]
000651e0	bl	#0x5fa14
000651e4	str	x0, [x19]
000651e8	add	x0, sp, #0x68
000651ec	ldr	x0, [x0]
000651f0	mov	x1, #0x11
000651f4	bl	#0x5fa24
000651f8	mov	x19, x0
000651fc	add	x0, sp, #0x68
00065200	ldr	x0, [x0]
00065204	mov	x1, #0x29
00065208	bl	#0x5fa14
0006520c	mov	x1, x0
00065210	mov	x0, x19
00065214	bl	#0x5fa34
00065218	mov	x20, x0
0006521c	add	x0, sp, #0x68
00065220	ldr	x0, [x0]
00065224	mov	x1, #9
00065228	bl	#0x5fa24
0006522c	mov	x1, x0
00065230	add	x19, sp, #0x68
00065234	mov	x0, x20
00065238	bl	#0x5fa24
0006523c	str	x0, [x19]
00065240	add	x0, sp, #0x68
00065244	ldr	x0, [x0]
00065248	and	x0, x0, #1
0006524c	cmp	x0, xzr
00065250	b.ne	#0x65260
00065254	bl	#0x572c0
00065258	add	sp, sp, #0x20
0006525c	b	#0x65270
00065260	ldr	w6, [x4, #0x10]
00065264	ldr	w6, #0x65520
00065268	sub	sp, sp, #0x10
0006526c	ret	
00065270	adrp	x0, #0x6b000
00065274	add	x0, x0, #0xb88
00065278	adrp	x1, #0x69000
0006527c	ldr	x1, [x1, #0xfa8]
00065280	str	x1, [x0, #0x178]
00065284	adrp	x0, #0x6b000
00065288	add	x0, x0, #0xb88
0006528c	adrp	x1, #0x69000
00065290	ldr	x1, [x1, #0xfa0]
00065294	str	x1, [x0, #0x180]
00065298	adrp	x0, #0x69000
0006529c	ldr	x0, [x0, #0xe00]
000652a0	ldr	x0, [x0]
000652a4	add	x1, x0, #0x88
000652a8	add	x0, sp, #0x60
000652ac	str	x1, [x0]
000652b0	add	x0, sp, #0x60
000652b4	add	x1, sp, #0x60
000652b8	ldr	x0, [x0]
000652bc	ldr	x1, [x1]
000652c0	bl	#0x5fa34
000652c4	add	x19, sp, #0x60
000652c8	add	x1, sp, #0x60
000652cc	ldr	x1, [x1]
000652d0	bl	#0x5fa24
000652d4	str	x0, [x19]
000652d8	add	x0, sp, #0x60
000652dc	add	x1, sp, #0x60
000652e0	ldr	x0, [x0]
000652e4	ldr	x1, [x1]
000652e8	bl	#0x5fa34
000652ec	add	x19, sp, #0x60
000652f0	add	x1, sp, #0x60
000652f4	ldr	x1, [x1]
000652f8	bl	#0x5fa14
000652fc	str	x0, [x19]
00065300	add	x0, sp, #0x60
00065304	ldr	x0, [x0]
00065308	mov	x1, #0x11
0006530c	bl	#0x5fa24
00065310	mov	x19, x0
00065314	add	x0, sp, #0x60
00065318	ldr	x0, [x0]
0006531c	mov	x1, #0x29
00065320	bl	#0x5fa14
00065324	mov	x1, x0
00065328	mov	x0, x19
0006532c	bl	#0x5fa34
00065330	mov	x20, x0
00065334	add	x0, sp, #0x60
00065338	ldr	x0, [x0]
0006533c	mov	x1, #9
00065340	bl	#0x5fa24
00065344	mov	x1, x0
00065348	add	x19, sp, #0x60
0006534c	mov	x0, x20
00065350	bl	#0x5fa24
00065354	str	x0, [x19]
00065358	add	x0, sp, #0x60
0006535c	ldr	x0, [x0]
00065360	and	x0, x0, #1
00065364	cmp	x0, xzr
00065368	b.ne	#0x65378
0006536c	bl	#0x572c0
00065370	add	sp, sp, #0x20
00065374	b	#0x65388
00065378	ldr	w6, [x4, #0x10]
0006537c	ldr	w6, #0x65520
00065380	sub	sp, sp, #0x10
00065384	ret	
00065388	adrp	x0, #0x6b000
0006538c	add	x0, x0, #0xb88
00065390	adrp	x1, #0x69000
00065394	ldr	x1, [x1, #0xe58]
00065398	str	x1, [x0, #0x188]
0006539c	adrp	x0, #0x6b000
000653a0	add	x0, x0, #0xb88
000653a4	adrp	x1, #0x69000
000653a8	ldr	x1, [x1, #0xfe8]
000653ac	str	x1, [x0, #0x190]
000653b0	adrp	x0, #0x6b000
000653b4	add	x0, x0, #0xb88
000653b8	adrp	x1, #0x69000
000653bc	ldr	x1, [x1, #0xf20]
000653c0	str	x1, [x0, #0x198]
000653c4	adrp	x0, #0x6b000
000653c8	add	x0, x0, #0xb88
000653cc	adrp	x1, #0x69000
000653d0	ldr	x1, [x1, #0xff8]
000653d4	str	x1, [x0, #0x1a0]
000653d8	adrp	x0, #0x6b000
000653dc	add	x0, x0, #0xb88
000653e0	ldr	x0, [x0, #0x20]
000653e4	cmp	x0, xzr
000653e8	b.ne	#0x65510
000653ec	adrp	x0, #0x6b000
000653f0	add	x0, x0, #0xb88
000653f4	ldr	x0, [x0, #8]
000653f8	cmp	x0, xzr
000653fc	b.eq	#0x65510
00065400	adrp	x0, #0x6b000
00065404	add	x0, x0, #0xb88
00065408	ldr	x19, [x0, #8]
0006540c	add	x1, sp, #0x28
00065410	adrp	x0, #0x65000
00065414	add	x0, x0, #0x660
00065418	mov	x8, x1
0006541c	bl	#0x57f80
00065420	add	x0, sp, #0x28
00065424	ldr	x0, [x0]
00065428	bl	#0x5f864
0006542c	mov	x1, x0
00065430	mov	x0, #0
00065434	blr	x19
00065438	mov	x1, x0
0006543c	adrp	x0, #0x6b000
00065440	add	x0, x0, #0xb88
00065444	str	x1, [x0, #0x20]
00065448	add	x0, sp, #0x28
0006544c	bl	#0x5f868
00065450	adrp	x0, #0x6b000
00065454	add	x0, x0, #0xb88
00065458	ldr	x0, [x0, #0x20]
0006545c	cmp	x0, xzr
00065460	b.ne	#0x65510
00065464	adrp	x0, #0x6b000
00065468	add	x0, x0, #0xb88
0006546c	ldr	x0, [x0]
00065470	cmp	x0, xzr
00065474	b.eq	#0x65510
00065478	adrp	x0, #0x6b000
0006547c	add	x0, x0, #0xb88
00065480	ldr	x20, [x0]
00065484	add	x1, sp, #0x38
00065488	adrp	x0, #0x65000
0006548c	add	x0, x0, #0x670
00065490	mov	x8, x1
00065494	bl	#0x57f80
00065498	add	x0, sp, #0x38
0006549c	ldr	x0, [x0]
000654a0	bl	#0x5f864
000654a4	add	x19, sp, #0x58
000654a8	mov	w1, #2
000654ac	blr	x20
000654b0	str	x0, [x19]
000654b4	add	x0, sp, #0x38
000654b8	bl	#0x5f868
000654bc	adrp	x0, #0x6b000
000654c0	add	x0, x0, #0xb88
000654c4	ldr	x19, [x0, #8]
000654c8	add	x1, sp, #0x48
000654cc	adrp	x0, #0x65000
000654d0	add	x0, x0, #0x660
000654d4	mov	x8, x1
000654d8	bl	#0x57f80
000654dc	add	x0, sp, #0x48
000654e0	ldr	x0, [x0]
000654e4	bl	#0x5f864
000654e8	mov	x1, x0
000654ec	add	x0, sp, #0x58
000654f0	ldr	x0, [x0]
000654f4	blr	x19
000654f8	mov	x1, x0
000654fc	adrp	x0, #0x6b000
00065500	add	x0, x0, #0xb88
00065504	str	x1, [x0, #0x20]
00065508	add	x0, sp, #0x48
0006550c	bl	#0x5f868
00065510	ldp	x19, x20, [sp]
00065514	ldr	x30, [sp, #0x10]
00065518	add	sp, sp, #0x190
0006551c	ret	
00065520	and	w24, w11, #0xfffff001