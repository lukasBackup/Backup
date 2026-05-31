## What it is
WebSockets provide **persistent, full-duplex** communication between client and server (good for real-time updates).

## How it starts
It begins as an **HTTP request** with an `Upgrade: websocket` header, then switches protocols.

## When to use
- chats, real-time dashboards
- multiplayer games
- collaborative editing

## Exam note
- Not the same as HTTP long-polling (WebSocket keeps one connection open).

## If you need more
- https://developer.mozilla.org/en-US/docs/Web/API/WebSockets_API