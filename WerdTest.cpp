/**
 * Unit Tests for the class
**/

#include <gtest/gtest.h>
#include "Werd.h"

class WerdTest : public ::testing::Test
{
	protected:
		WerdTest(){} //constructor runs before each test
		virtual ~WerdTest(){} //destructor cleans up after tests
		virtual void SetUp(){} //sets up before each test (after constructor)
		virtual void TearDown(){} //clean up after each test, (before destructor)
};

// Example "smoke test" (can be deleted)
TEST(WerdTest, smoke_test) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("Secret") );
}

TEST(WerdTest, incorrect) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Truth") );
}

//Check for the same length but incorrect guess
TEST(WerdTest, same_length){
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Lies") );
}

//No guess made check
TEST(WerdTest, no_input) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("") );
}

TEST(WerdTest, too_long) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Secrets") );
}

TEST(WerdTest, too_short) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Secre") );
}

TEST(WerdTest, case_sensitive) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("secret") );
}

TEST(WerdTest, spaces) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess(" Sec re t ") );
}

TEST(WerdTest, special_char) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Secret!") );
}

TEST(WerdTest, guess_count) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Truth") );
  ASSERT_EQ( false, game.guess("Truth") );
  ASSERT_EQ( true, game.guess("Secret") );
}

//verify numbers (it will fail)
TEST(WerdTest, numbers) {
  Werd game("Secret");
  ASSERT_EQ( true, game.guess("2167") );
}

//verify distance tests (it will fail)
TEST(WerdTest, distance) {
  Werd game("Secret");
  ASSERT_EQ( true, game.distance("Seerct") );
}

TEST(WerdTest, scrambled) {
  Werd game("Secret");
  ASSERT_EQ( false, game.guess("Scerte") );
}

TEST(WerdTest, guess_limit) {
  Werd game("Secret");
  int count = 0;
  while(count < 6) {
    ASSERT_EQ( false, game.guess("Truth") );
    count++;
  }
  ASSERT_EQ( true, game.guess("Secret") );
}