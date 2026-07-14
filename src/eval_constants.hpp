#pragma once

#include "eval_types.hpp"

namespace Clockwork {

// clang-format off
inline const PParam PAWN_MAT   = S(219, 518);
inline const PParam KNIGHT_MAT = S(915, 1637);
inline const PParam BISHOP_MAT = S(951, 1715);
inline const PParam ROOK_MAT   = S(1132, 2653);
inline const PParam QUEEN_MAT  = S(2630, 4024);

inline const PParam TEMPO_VAL  = S(70, 54);

inline const PParam BISHOP_XRAY_PAWNS   = S(-14, -3);
inline const PParam BISHOP_PAIR_VAL   = S(71, 244);
inline const PParam ROOK_OPEN_VAL     = S(114, -6);
inline const PParam ROOK_SEMIOPEN_VAL = S(47, 12);
inline const PParam MINOR_BEHIND_PAWN = S(17, 43);
inline const PParam RESTRICTED_SQUARES = S(20, 6);

inline const PParam DOUBLED_PAWN_VAL = S(-25, -79);
inline const PParam ISOLATED_PAWN_VAL = S(-15, -40);

inline const PParam POTENTIAL_CHECKER_VAL = S(-46, -42);
inline const PParam OUTPOST_KNIGHT_VAL    = S(57, 44);
inline const PParam OUTPOST_BISHOP_VAL    = S(48, 37);

inline const PParam PAWN_PUSH_THREAT_KNIGHT = S(41, 48);
inline const PParam PAWN_PUSH_THREAT_BISHOP = S(40, 3);
inline const PParam PAWN_PUSH_THREAT_ROOK   = S(17, 71);
inline const PParam PAWN_PUSH_THREAT_QUEEN  = S(63, -51);

inline const std::array<PParam, 6> PAWN_PHALANX = {
    S(16, 3), S(36, 37), S(65, 68), S(129, 222), S(429, 416), S(665, 808),
};
inline const std::array<PParam, 5> DEFENDED_PAWN = {
    S(49, 37), S(41, 27), S(60, 57), S(100, 189), S(451, 109),
};
inline const std::array<PParam, 6> PASSED_PAWN = {
    S(-99, -263), S(-100, -224), S(-71, -87), S(-24, 41), S(94, 212), S(229, 434),
};
inline const std::array<PParam, 6> PASSED_CLEAR_STOPPERS = {
    S(-95, 54), S(-94, 43), S(-68, 123), S(-90, 248), S(-43, 361), S(82, 235),
};
inline const std::array<PParam, 6> PASSED_CLEAR_FORWARD = {
    S(-23, 74), S(-35, 65), S(-59, 112), S(-28, 143), S(81, 171), S(36, 216),
};
inline const std::array<PParam, 6> DEFENDED_PASSED_PUSH = {
    S(26, -47), S(26, -5), S(15, 37), S(24, 112), S(74, 291), S(341, 259),
};
inline const std::array<PParam, 6> BLOCKED_PASSED_PAWN = {
    S(13, -38), S(-0, 10), S(-5, -30), S(-2, -70), S(-14, -186), S(-170, -483),
};

inline const std::array<PParam, 8> FRIENDLY_KING_PASSED_PAWN_DISTANCE = {
    S(0, 0), S(21, 241), S(6, 188), S(2, 106), S(12, 66), S(22, 70), S(65, 64), S(61, 43),
};
inline const std::array<PParam, 8> ENEMY_KING_PASSED_PAWN_DISTANCE = {
    S(0, 0), S(-132, -50), S(17, -2), S(5, 100), S(31, 151), S(45, 189), S(55, 200), S(38, 187),
};

inline const std::array<PParam, 9> KNIGHT_MOBILITY = {
    S(-107, -349), S(-39, -122), S(-5, -3), S(21, 45), S(51, 78), S(67, 114), S(87, 121), S(106, 130), S(125, 84),
};
inline const std::array<PParam, 14> BISHOP_MOBILITY = {
    S(-68, -259), S(-15, -85), S(38, -11), S(61, 42), S(84, 80), S(96, 110), S(102, 133), S(105, 152), S(108, 165), S(115, 171), S(124, 163), S(138, 148), S(147, 139), S(118, 119),
};
inline const std::array<PParam, 15> ROOK_MOBILITY = {
    S(111, -120), S(30, 46), S(51, 76), S(67, 93), S(78, 111), S(82, 126), S(87, 142), S(93, 148), S(98, 160), S(104, 167), S(108, 174), S(109, 183), S(111, 188), S(117, 175), S(129, 143),
};
inline const std::array<PParam, 28> QUEEN_MOBILITY = {
    S(-154, -18), S(-53, 133), S(-22, 232), S(1, 342), S(18, 382), S(25, 433), S(34, 461), S(41, 479), S(46, 500), S(50, 516), S(55, 525), S(59, 533), S(63, 539), S(64, 546), S(65, 549), S(64, 550), S(59, 554), S(63, 545), S(63, 540), S(65, 533), S(61, 517), S(68, 493), S(37, 514), S(-11, 508), S(-45, 507), S(-75, 526), S(-118, 535), S(-87, 478),
};

inline const PParam PAWN_THREAT_KNIGHT = S(207, 145);
inline const PParam PAWN_THREAT_BISHOP = S(176, 215);
inline const PParam PAWN_THREAT_ROOK   = S(203, 148);
inline const PParam PAWN_THREAT_QUEEN  = S(166, 14);

inline const std::array<PParam, 6> MINOR_THREAT = {
    S(9, 56), S(96, 96), S(108, 125), S(214, 120), S(169, 8), S(0, 0),
};
inline const std::array<PParam, 6> ROOK_THREAT = {
    S(9, 59), S(54, 99), S(75, 98), S(12, 19), S(160, -62), S(0, 0),
};
inline const PParam KING_THREAT  = S(-9, 158);
inline const PParam HANGING_PAWN  = S(35, 91);
inline const PParam HANGING_NON_PAWN  = S(73, 31);

inline const std::array<PParam, 2> KNIGHT_ON_QUEEN = {
    S(22, -18), S(29, -6),
};
inline const std::array<PParam, 2> BISHOP_ON_QUEEN = {
    S(39, 47), S(106, -105),
};
inline const std::array<PParam, 2> ROOK_ON_QUEEN = {
    S(34, 10), S(38, -4),
};

inline const std::array<PParam, 9> BISHOP_PAWNS = {
    S(4, -15), S(5, -14), S(-0, -21), S(-6, -29), S(-12, -38), S(-17, -46), S(-20, -57), S(-26, -62), S(-32, -79),
};

inline const PParam ROOK_LINEUP = S(18, 84);

inline const std::array<PParam, 48> PAWN_PSQT = {
    S(190, 284),    S(43, 421),     S(64, 396),     S(155, 282),    S(210, 166),    S(144, 221),    S(116, 253),    S(247, 175),    //
    S(34, 67),      S(51, 112),     S(30, 67),      S(46, -3),      S(37, -40),     S(7, -12),      S(7, 29),       S(-26, 60),     //
    S(35, -8),      S(10, 0),       S(46, -38),     S(30, -63),     S(19, -81),     S(-2, -68),     S(-36, -39),    S(-42, 2),      //
    S(-8, -71),     S(-30, -37),    S(6, -58),      S(-4, -70),     S(-26, -82),    S(-37, -72),    S(-85, -51),    S(-82, -46),    //
    S(-12, -106),   S(27, -106),    S(12, -41),     S(-8, -44),     S(-37, -56),    S(-52, -66),    S(-79, -68),    S(-85, -68),    //
    S(15, -105),    S(95, -94),     S(83, -37),     S(32, -8),      S(-1, -30),     S(-20, -53),    S(-46, -54),    S(-63, -51),    //
};
inline const std::array<PParam, 64> KNIGHT_PSQT = {
    S(-274, -544),  S(-275, 65),    S(-331, 8),     S(13, 35),      S(-103, 49),    S(-290, 93),    S(-373, 107),   S(-379, -420),  //
    S(1, -15),      S(-8, 37),      S(93, 23),      S(75, 70),      S(78, 65),      S(46, 34),      S(-31, 36),     S(-40, 30),     //
    S(37, -20),     S(33, 39),      S(65, 68),      S(69, 87),      S(54, 87),      S(20, 71),      S(-1, 47),      S(-42, 21),     //
    S(99, 27),      S(92, 54),      S(104, 80),     S(103, 127),    S(108, 123),    S(73, 87),      S(53, 49),      S(41, 36),      //
    S(83, 22),      S(108, 12),     S(106, 55),     S(94, 93),      S(82, 93),      S(78, 73),      S(63, 22),      S(26, 38),      //
    S(19, -32),     S(47, -12),     S(55, 26),      S(69, 61),      S(63, 58),      S(33, 21),      S(18, -8),      S(-24, -31),    //
    S(43, -21),     S(44, -5),      S(33, -12),     S(43, 15),      S(36, 14),      S(6, -39),      S(-30, 1),      S(-50, -79),    //
    S(-48, -84),    S(15, -25),     S(35, -38),     S(55, -27),     S(31, -6),      S(-4, -51),     S(-16, -24),    S(-68, -148),   //
};
inline const std::array<PParam, 64> BISHOP_PSQT = {
    S(-112, 9),     S(-187, 114),   S(-424, 187),   S(-274, 110),   S(-304, 155),   S(-318, 166),   S(-207, 131),   S(-116, 72),    //
    S(-28, -1),     S(-68, 102),    S(-34, 66),     S(-75, 88),     S(-76, 94),     S(-36, 65),     S(-8, 51),      S(-41, 41),     //
    S(42, 29),      S(22, 72),      S(43, 86),      S(30, 80),      S(24, 64),      S(21, 67),      S(15, 56),      S(14, 30),      //
    S(21, 7),       S(54, 37),      S(69, 53),      S(83, 74),      S(110, 60),     S(46, 41),      S(52, 14),      S(2, 12),       //
    S(51, -38),     S(53, 14),      S(85, 26),      S(102, 39),     S(86, 52),      S(76, 36),      S(25, 19),      S(20, -20),     //
    S(65, -23),     S(92, -15),     S(108, 16),     S(75, 44),      S(71, 28),      S(69, 30),      S(72, 6),       S(23, -8),      //
    S(42, -73),     S(126, -46),    S(77, -2),      S(58, 11),      S(38, 14),      S(55, -30),     S(58, -44),     S(48, -43),     //
    S(55, -71),     S(24, -8),      S(34, 6),       S(55, -20),     S(36, -5),      S(46, 25),      S(54, -11),     S(50, -51),     //
};
inline const std::array<PParam, 64> ROOK_PSQT = {
    S(188, 148),    S(216, 166),    S(157, 197),    S(144, 168),    S(209, 121),    S(179, 141),    S(187, 155),    S(165, 161),    //
    S(105, 187),    S(156, 189),    S(197, 163),    S(153, 152),    S(196, 133),    S(155, 161),    S(101, 194),    S(103, 192),    //
    S(68, 178),     S(190, 126),    S(207, 111),    S(186, 93),     S(193, 104),    S(134, 147),    S(136, 155),    S(79, 200),     //
    S(42, 142),     S(104, 149),    S(130, 123),    S(107, 124),    S(134, 112),    S(94, 155),     S(86, 167),     S(32, 190),     //
    S(17, 70),      S(76, 83),      S(67, 101),     S(40, 109),     S(48, 116),     S(35, 144),     S(18, 139),     S(-1, 140),     //
    S(27, -10),     S(97, 12),      S(88, 39),      S(66, 50),      S(79, 52),      S(45, 85),      S(47, 69),      S(5, 73),       //
    S(-56, -20),    S(74, -53),     S(85, -17),     S(73, 16),      S(77, 15),      S(60, 31),      S(45, 17),      S(17, 17),      //
    S(7, -42),      S(23, -3),      S(96, -16),     S(106, -17),    S(106, -11),    S(84, 14),      S(78, 4),       S(59, 10),      //
};
inline const std::array<PParam, 64> QUEEN_PSQT = {
    S(93, 205),     S(156, 195),    S(63, 343),     S(7, 442),      S(52, 389),     S(78, 298),     S(84, 214),     S(20, 262),     //
    S(74, 220),     S(86, 292),     S(50, 364),     S(-83, 496),    S(-34, 457),    S(21, 344),     S(62, 220),     S(39, 203),     //
    S(29, 276),     S(69, 320),     S(32, 402),     S(-11, 441),    S(14, 418),     S(64, 295),     S(87, 206),     S(71, 148),     //
    S(26, 218),     S(26, 301),     S(-4, 352),     S(-11, 417),    S(-0, 425),     S(30, 288),     S(67, 197),     S(44, 153),     //
    S(13, 200),     S(10, 223),     S(3, 275),      S(-22, 348),    S(-10, 366),    S(16, 289),     S(22, 214),     S(46, 120),     //
    S(10, 94),      S(39, 112),     S(35, 191),     S(14, 211),     S(24, 218),     S(28, 236),     S(50, 161),     S(31, 132),     //
    S(-25, -55),    S(6, -36),      S(21, 27),      S(45, 66),      S(41, 104),     S(45, 77),      S(22, 103),     S(33, 77),      //
    S(-38, -45),    S(-14, -201),   S(20, -189),    S(34, -73),     S(41, 5),       S(43, -30),     S(39, -20),     S(13, 21),      //
};
inline const std::array<PParam, 64> KING_PSQT = {
    S(116, -551),   S(467, 136),    S(316, 236),    S(-2, 212),     S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(343, -166),   S(364, 230),    S(212, 229),    S(14, 178),     S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(201, 49),     S(236, 198),    S(116, 214),    S(-48, 193),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(36, 10),      S(106, 122),    S(-25, 182),    S(-117, 204),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-117, -6),    S(-35, 80),     S(-114, 155),   S(-202, 204),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-61, -40),    S(3, 30),       S(-90, 120),    S(-147, 167),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(17, -100),    S(21, -18),     S(-49, 52),     S(-129, 110),   S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
    S(-23, -221),   S(-3, -100),    S(-90, -28),    S(-90, -46),    S(0, 0),        S(0, 0),        S(0, 0),        S(0, 0),        //
};

inline const PParam KS_NO_QUEEN = S(-86, -443);

inline const std::array<PParam, 5> PT_INNER_RING_ATTACKS = {
    S(7, -5), S(10, 11), S(10, 4), S(4, 1), S(3, -10),
};
inline const std::array<PParam, 5> PT_OUTER_RING_ATTACKS = {
    S(4, -7), S(4, 4), S(2, 2), S(3, -1), S(3, -2),
};

inline const PParam KS_FLANK_ATTACK = S(3, -2);
inline const PParam KS_FLANK_DEFENSE = S(-3, 0);
inline const PParam KS_FLANK_DOUBLE_ATTACK   = S(2, -1);
inline const PParam KS_FLANK_DOUBLE_DEFENSE  = S(-2, 2);

inline const std::array<std::array<PParam, 7>, 4> KING_SHELTER = {{
  {{ S(16, -18), S(-7, 7), S(-4, -6), S(7, -15), S(12, -27), S(6, -53), S(-6, -46), }},
  {{ S(2, 4), S(-22, 3), S(-17, 11), S(-9, 18), S(-7, 9), S(-9, -14), S(-22, -21), }},
  {{ S(-3, -1), S(-12, -9), S(-13, 19), S(-8, 18), S(-6, 11), S(-8, -17), S(-27, -37), }},
  {{ S(6, 8), S(-10, 19), S(-7, 41), S(-2, 44), S(-2, 38), S(4, 15), S(5, -14), }},
}};
inline const std::array<PParam, 7> BLOCKED_SHELTER_STORM = {
    S(0, 0), S(0, 0), S(9, 24), S(-5, 3), S(-7, 10), S(-6, 29), S(2, 49),
};
inline const std::array<std::array<PParam, 7>, 4> SHELTER_STORM = {{
  {{ S(5, 11), S(-46, -136), S(-10, -39), S(-1, 5), S(-2, 3), S(-5, 10), S(-4, 9), }},
  {{ S(9, 0), S(-25, -143), S(-7, -28), S(-4, 1), S(-1, -2), S(-8, 5), S(1, 4), }},
  {{ S(-0, 11), S(-11, -70), S(6, -13), S(-1, 10), S(-3, 11), S(-10, 20), S(-6, 21), }},
  {{ S(1, 2), S(2, -56), S(-2, 32), S(-2, 27), S(-5, 10), S(-11, 13), S(-8, 21), }},
}};
inline TunableSigmoid<32> KING_SAFETY_ACTIVATION(
        1472, 919, -16, -10
);

inline VParam WINNABLE_PAWNS = V(-21);
inline VParam WINNABLE_SYM = V(110);
inline VParam WINNABLE_ASYM = V(92);
inline VParam WINNABLE_PAWN_ENDGAME = V(91);
inline VParam WINNABLE_BIAS = V(-424);

// Epoch duration: 6.36129s
// clang-format on
}  // namespace Clockwork
