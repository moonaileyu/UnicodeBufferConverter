#pragma once

template <typename T>
class MemoryBlock
{
private:
    T* bufferPtr;
    int bufferSize;

public:
    MemoryBlock(int size)
    {
        bufferSize = size;
        bufferPtr = new T[bufferSize];
    }

    ~MemoryBlock()
    {
        delete[] bufferPtr;
    }

    MemoryBlock(const MemoryBlock&) = delete;
    MemoryBlock& operator=(const MemoryBlock&) = delete;

    MemoryBlock(MemoryBlock&& other)
    {
        bufferPtr = other.bufferPtr;
        bufferSize = other.bufferSize;

        other.bufferPtr = nullptr;
        other.bufferSize = 0;
    }

    T* get() const
    {
        return bufferPtr;
    }

    int length() const
    {
        return bufferSize;
    }

    T* release()
    {
        T* temp = bufferPtr;

        bufferPtr = nullptr;
        bufferSize = 0;

        return temp;
    }
};