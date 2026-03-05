# C++ Undo/Redo System

This project demonstrates a simple **Undo/Redo system implemented in C++ using stacks**.

## Description
The program uses two stacks to manage the history of string changes:
- **Undo Stack** – stores previous states
- **Redo Stack** – stores states that were undone

This allows moving backward and forward through the history of changes.

## Features
- Set string value
- Undo previous changes
- Redo undone changes
- Stack-based history management

## Technologies
- C++
- STL (`std::stack`)

## Example
The program demonstrates changing a string value and performing multiple **Undo** and **Redo** operations.

## Purpose
This project is a small demonstration of how stacks can be used to implement **Undo/Redo functionality**, a common feature in text editors and other applications.
