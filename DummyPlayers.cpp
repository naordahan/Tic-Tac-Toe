#include "DummyPlayers.h"
#include <cstdint>


const Coordinate XYPlayer::play(const Board& board) {
	for (int x=0; x<board.SIZE; ++x) {
		for (int y=0; y<board.SIZE; ++y) {
			Coordinate c{x,y};
			if (board[c]=='.') {
				return c;
			}
		}
	}
	return {0,0};  // did not find an empty square - play on the top-left
}


const Coordinate YXPlayer::play(const Board& board) {
	for (int y=0; y<board.SIZE; ++y) {
		for (int x=0; x<board.SIZE; ++x) {
			Coordinate c{x,y};
			if (board[c]=='.') {
				return c;
			}
		}
	}
	return {0,0};  // did not find an empty square - play on the top-left
}



/**
 * The illegal player tries to put a char on a cell owned by the other player.
 */
const Coordinate IllegalPlayer::play(const Board& board) {
	char charOfOtherPlayer = (
		myChar=='X'? 'O': 'X'
		);
	for (int y=0; y<board.SIZE; ++y) {
		for (int x=0; x<board.SIZE; ++x) {
			Coordinate c{x,y};
			if (board[c]==charOfOtherPlayer) {
				return c;
			}
		}
	}
	return {0,0};  // did not find an illegal square - play on the top-left
}


const Coordinate ExceptionPlayer::play(const Board& board) {
	throw string("hahaha");
}
